"""Preview a header declaration rename and its uses in one paired C++ source.

At revision f0486b745f, the following finds one declaration and four uses.
The spelling is a trial only. Recompute the offset from your current header.

    file=reconstruction/gamebryo/nimain/NiFloatData_f60b40.h
    pos=$(python3 -c 'import sys; print(open(sys.argv[1], "rb").read().index(b"m_uiNumKeys"))' "$file")
    python3 tools/rename_pair.py "$file" --at "$pos" --to keyCount

Run at the repository root. Select the declaration by UTF-8 byte offset. The
matching .cpp must include its own header before any code. Other includes,
macros and unsupported C++ constructs are refused. Host clang++ checks only
this translation unit, not other users of the header, metadata or byte matches.
Re-run replay(sources, proposal) on the entire pair before using its buffers.
No checkout or Git index writes.
"""
import argparse
import json
from pathlib import Path
import re

import refactor_patch
import rename_bindings


def _unit(header):
    if (not isinstance(header, str)
            or not re.fullmatch(r'reconstruction/(?:[\w+-]+/)*[\w+-]+\.h', header, re.ASCII)
            or header.casefold().startswith('reconstruction/generated/')):
        raise ValueError('expected a hand-edited reconstruction header path')
    return header[:-2] + '.cpp'


def preview(sources, header, start, after):
    """Build one proposal. Only the header contains the declaration."""
    unit = _unit(header)
    if (not isinstance(sources, dict) or sources.keys() != {header, unit}
            or not all(isinstance(source, bytes) for source in sources.values())):
        raise ValueError('expected the exact header and unit byte buffers')
    pair = Path(header).name, sources[unit]
    declaration, uses = rename_bindings.checked_plans(sources[header], start, after, pair)
    return dict(header=header, start=start, after=after,
                references=len(declaration['edits']) + len(uses['edits']) - 1,
                plans={header: declaration, unit: uses})


def replay(sources, proposal):
    """Recheck both bindings and exact edits. Return the candidate and its inverse."""
    if not isinstance(proposal, dict) or not isinstance(proposal.get('plans'), dict):
        raise ValueError('invalid paired proposal')
    header = proposal.get('header')
    unit = _unit(header)
    if proposal['plans'].keys() != {header, unit} or type(proposal.get('references')) is not int:
        raise ValueError('incomplete paired proposal')
    result = refactor_patch.preview(sources, proposal['plans'])
    if proposal != preview(sources, header, proposal.get('start'), proposal.get('after')):
        raise ValueError('paired proposal differs from binding check')
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('header', help='repository-relative .h path')
    parser.add_argument('--at', type=int, required=True, help='byte offset of the declaration name')
    parser.add_argument('--to', required=True, help='proposed identifier')
    args = parser.parse_args()
    try:
        sources = {}
        for name in (args.header, _unit(args.header)):
            path = Path(name)
            if path.resolve() != path.absolute() or not path.is_file():
                raise ValueError('expected regular files without symlinks')
            sources[name] = path.read_bytes()
        print(json.dumps(preview(sources, args.header, args.at, args.to)))
    except (ValueError, OSError) as exc:
        parser.error(str(exc))


if __name__ == '__main__':
    main()
