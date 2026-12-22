"""Both screens accept the pinned toolchain's listed standard library headers."""
from pathlib import Path
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib_screen  # noqa: E402
import leakgrep  # noqa: E402

CONTAINERS = ('vector', 'deque', 'list', 'forward_list', 'set', 'map', 'unordered_map', 'unordered_set', 'array',
              'queue', 'functional', 'bitset', 'string', 'memory', 'algorithm', 'sstream')


class StdHeaderTests(unittest.TestCase):
    def test_leakgrep_allows_container_headers(self):
        for name in CONTAINERS:
            self.assertFalse(leakgrep.include_problem(f'#include <{name}>'), name)

    def test_contrib_screen_allows_container_headers(self):
        for name in CONTAINERS:
            self.assertIn(name, contrib_screen.STANDARD_HEADERS)

    def test_screens_allow_variadic_crt_headers(self):
        for name in ('cstdarg', 'cstdio'):
            line = f'#include <{name}>'
            self.assertFalse(leakgrep.include_problem(line), name)
            self.assertEqual(contrib_screen.screen(line.encode(), 'reconstruction/test.cpp'), [])

    def test_screens_allow_directxmath_by_its_exact_name(self):
        allowed, refused = '#include <DirectXMath.h>', ('DirectXMathVector.inl', 'directxmath.h', 'DirectXPackedVector.h')
        with tempfile.TemporaryDirectory() as tmp:
            unit = Path(tmp) / 'reconstruction/area/W.cpp'
            unit.parent.mkdir(parents=True)
            unit.write_text(f'#define NDEBUG\n{allowed}\nint f() {{ return 0; }}\n')
            self.assertEqual(contrib_screen.screen_tree(Path(tmp), 'reconstruction/area/W.cpp'), [])
            for name in refused:
                unit.write_text(f'#include <{name}>\nint f() {{ return 0; }}\n')
                self.assertEqual(contrib_screen.screen_tree(Path(tmp), 'reconstruction/area/W.cpp'),
                                 ['include-outside-roots'], name)
        self.assertFalse(leakgrep.include_problem(allowed))

    def test_the_allowed_sdk_and_stream_headers_are_in_the_pinned_toolchain(self):
        names = ' '.join(p.read_text(encoding='utf-8').lower() for p in (ROOT / 'tools/toolchain').glob('v141-files-*.json'))
        for path in ('14.16.27023/include/sstream"', '10.0.19041.0/um/directxmath.h"'):
            self.assertIn(path, names)

    def test_other_angle_headers_stay_refused(self):
        for line in ('#include <windows.h.cpp>', '#include <vector.cpp>', '#include <sys/../vector>', '#include <C:/x>'):
            self.assertTrue(leakgrep.include_problem(line), line)
        self.assertNotIn('windows', contrib_screen.STANDARD_HEADERS)


if __name__ == '__main__':
    unittest.main()
