"""tools/pr_bot_deploy.sh only changes the pin or restarts after the dry run exits 0."""
import os
from pathlib import Path
import subprocess
import tempfile
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot_deploy  # noqa: E402
SCRIPT = ROOT / 'tools/pr_bot_deploy.sh'
ENV = {**os.environ, 'GIT_AUTHOR_NAME': 'f', 'GIT_AUTHOR_EMAIL': 'f@example.invalid',
       'GIT_COMMITTER_NAME': 'f', 'GIT_COMMITTER_EMAIL': 'f@example.invalid'}


def git(cwd, *args):
    return subprocess.run(['git', *args], cwd=cwd, capture_output=True, text=True, check=True, env=ENV).stdout.strip()


@unittest.skipIf(sys.platform == 'win32', 'the deploy script is POSIX sh, run on the bot host')
class DeployTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.src = self.dir / 'src'
        self.src.mkdir()
        git(self.src, 'init', '-q', '-b', 'main')
        (self.src / 'tools').mkdir()
        self.commit('first')
        self.old = git(self.src, 'rev-parse', 'HEAD')
        self.new = self.commit('second')
        git(self.src, 'checkout', '-q', '--detach', self.old)
        (self.dir / 'bin').mkdir()
        self.kicked = self.dir / 'kicked'
        launchctl = self.dir / 'bin/launchctl'
        launchctl.write_text(f'#!/bin/sh\necho "$@" >> {self.kicked}\n')
        launchctl.chmod(0o755)

    def commit(self, name):
        # The "bot" is a stub whose exit status the revision decides.
        (self.src / 'tools/pr_bot.py').write_text(
            'import sys\nsys.exit(1 if "--dry-run" in sys.argv and %r == "bad" else 0)\n' % name)
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', name)
        return git(self.src, 'rev-parse', 'HEAD')

    def with_origin(self):
        """Give the source checkout an origin whose main is the newer revision."""
        origin = self.dir / 'origin.git'
        git(self.dir, 'init', '-q', '--bare', '-b', 'main', str(origin))
        git(self.src, 'remote', 'add', 'origin', str(origin))
        git(self.src, 'push', '-q', 'origin', f'{self.new}:refs/heads/main')

    def deploy(self, sha, *extra, pin=True):
        env = {**ENV, 'PATH': f'{self.dir / "bin"}:{os.environ["PATH"]}', 'SR_BOT_ROOT': str(self.dir),
               'SR_BOT_SRC': str(self.src), 'SR_BOT_PYTHON': sys.executable, 'SR_BOT_LABEL': 'x.bot',
               'SR_BOT_PIN': str(self.dir / 'pin') if pin else ''}
        return subprocess.run(['sh', str(SCRIPT), sha, *extra], capture_output=True, text=True, env=env)

    def test_pin_takes_precedence_over_a_launchd_label(self):
        done = self.deploy(self.new)
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertEqual(git(self.src, 'rev-parse', 'HEAD'), self.old)
        self.assertEqual((self.dir / 'pin').read_text().strip(), self.new)
        self.assertFalse(self.kicked.exists())

    def test_without_a_pin_a_passing_dry_run_checks_out_the_revision_and_restarts(self):
        done = self.deploy(self.new, pin=False)
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertEqual(git(self.src, 'rev-parse', 'HEAD'), self.new)
        self.assertIn('kickstart -k', self.kicked.read_text())

    def test_a_pin_without_a_label_leaves_the_running_checkout_alone(self):
        env = {**ENV, 'PATH': f'{self.dir / "bin"}:{os.environ["PATH"]}', 'SR_BOT_ROOT': str(self.dir),
               'SR_BOT_SRC': str(self.src), 'SR_BOT_PYTHON': sys.executable, 'SR_BOT_PIN': str(self.dir / 'pin')}
        done = subprocess.run(['sh', str(SCRIPT), self.new], capture_output=True, text=True, env=env)
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertEqual((self.dir / 'pin').read_text().strip(), self.new)
        self.assertEqual(git(self.src, 'rev-parse', 'HEAD'), self.old)

    def test_a_failing_dry_run_changes_nothing(self):
        bad = self.commit('bad')
        git(self.src, 'checkout', '-q', '--detach', self.old)
        done = self.deploy(bad)
        self.assertNotEqual(done.returncode, 0)
        self.assertEqual(git(self.src, 'rev-parse', 'HEAD'), self.old)
        self.assertFalse(self.kicked.exists())
        self.assertFalse((self.dir / 'pin').exists())

    def test_a_revision_behind_origin_main_is_refused(self):
        self.with_origin()
        done = self.deploy(self.old)
        self.assertNotEqual(done.returncode, 0)
        self.assertIn('origin/main', done.stderr)
        self.assertEqual(git(self.src, 'rev-parse', 'HEAD'), self.old)
        self.assertFalse(self.kicked.exists())
        self.assertFalse((self.dir / 'pin').exists())

    def test_allow_stale_deploys_a_revision_behind_origin_main(self):
        self.with_origin()
        git(self.src, 'checkout', '-q', '--detach', self.new)
        done = self.deploy(self.old, '--allow-stale', pin=False)
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertEqual(git(self.src, 'rev-parse', 'HEAD'), self.old)
        self.assertIn('kickstart -k', self.kicked.read_text())

    def test_origin_main_head_deploys_without_the_flag(self):
        self.with_origin()
        done = self.deploy(self.new)
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertEqual((self.dir / 'pin').read_text().strip(), self.new)

    def test_an_unknown_argument_is_refused(self):
        done = self.deploy(self.new, '--force')
        self.assertEqual(done.returncode, 2)
        self.assertFalse(self.kicked.exists())

    def test_a_failing_dry_run_logs_the_failure_reason_loudly_on_stderr(self):
        (self.src / 'tools/pr_bot.py').write_text(
            'import sys\n'
            'print("dry run pr 7 abcdef01: FAILED AttributeError: boom (pr_bot.py:42)", flush=True)\n'
            'sys.exit(1)\n'
        )
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', 'loud-fail')
        bad = git(self.src, 'rev-parse', 'HEAD')
        git(self.src, 'checkout', '-q', '--detach', self.old)
        done = self.deploy(bad)
        self.assertNotEqual(done.returncode, 0)
        self.assertIn('FAILED', done.stderr)
        self.assertIn('AttributeError: boom', done.stderr)
        self.assertFalse((self.dir / 'pin').exists())

    def test_a_timed_out_dry_run_logs_the_timeout_reason_and_keeps_pin_unchanged(self):
        (self.src / 'tools/pr_bot.py').write_text(
            'import time\ntime.sleep(5)\n'
        )
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', 'slow-dry-run')
        slow = git(self.src, 'rev-parse', 'HEAD')
        git(self.src, 'checkout', '-q', '--detach', self.old)
        env = {**ENV, 'PATH': f'{self.dir / "bin"}:{os.environ["PATH"]}', 'SR_BOT_ROOT': str(self.dir),
               'SR_BOT_SRC': str(self.src), 'SR_BOT_PYTHON': sys.executable,
               'SR_BOT_PIN': str(self.dir / 'pin'), 'SR_BOT_DRY_RUN_TIMEOUT': '1'}
        done = subprocess.run(['sh', str(SCRIPT), slow], capture_output=True, text=True, env=env)
        self.assertNotEqual(done.returncode, 0)
        self.assertIn('timed out after 1s', done.stderr)
        self.assertFalse((self.dir / 'pin').exists())

    def candidate(self, name, source):
        """Commit `source` as the stub bot and return that revision, leaving the old one checked out."""
        (self.src / 'tools/pr_bot.py').write_text(source)
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', name)
        sha = git(self.src, 'rev-parse', 'HEAD')
        git(self.src, 'checkout', '-q', '--detach', self.old)
        return sha

    def test_replay_lines_arrive_while_the_replay_runs_and_still_give_the_failure_reason(self):
        release = self.dir / 'release'
        # The stub exits 3 unless its first lines are read while it is still running. It does not flush.
        sha = self.candidate('streaming', (
            'import os, sys, time\n'
            'print("dry run pr 7 abcdef01: FAILED AttributeError: boom")\n'
            'print("warning on stderr", file=sys.stderr)\n'
            'deadline = time.time() + 30\n'
            f'while not os.path.exists({str(release)!r}):\n'
            '    if time.time() > deadline:\n'
            '        sys.exit(3)\n'
            '    time.sleep(0.05)\n'
            'print("last line", end="")\n'
            'sys.exit(1)\n'))
        env = {**ENV, 'SR_BOT_ROOT': str(self.dir), 'SR_BOT_SRC': str(self.src), 'SR_BOT_PYTHON': sys.executable,
               'SR_BOT_PIN': str(self.dir / 'pin')}
        with tempfile.TemporaryFile(mode='w+') as errors:
            with subprocess.Popen(['sh', str(SCRIPT), sha], stdout=subprocess.PIPE, stderr=errors, text=True,
                                  env=env) as running:
                seen = []
                for line in running.stdout:
                    seen.append(line)
                    if 'AttributeError: boom' in line:
                        release.touch()
            errors.seek(0)
            err = errors.read()
        self.assertEqual(running.returncode, 1, err)
        self.assertIn('last line\n', seen)
        self.assertIn('warning on stderr', err)
        self.assertIn('failed (dry run pr 7 abcdef01: FAILED AttributeError: boom)', err)

    def test_a_replay_that_ran_no_pr_is_not_deployed_and_says_so(self):
        sha = self.candidate('nothing-ran', f'import sys\nsys.exit({pr_bot_deploy.NOTHING_RAN_EXIT})\n')
        done = self.deploy(sha)
        self.assertEqual(done.returncode, 1, done.stderr)
        self.assertIn('ran no PR', done.stderr)
        self.assertFalse((self.dir / 'pin').exists())
        with self.assertRaises(pr_bot_deploy.ReplaySkipped):
            pr_bot_deploy.deploy(sha, self.dir, self.src, sys.executable, self.dir / 'pin')


if __name__ == '__main__':
    unittest.main()
