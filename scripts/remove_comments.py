#!/usr/bin/env python3
import sys
import re
from pathlib import Path

def strip_comments(text: str) -> str:
    # Remove C-style /* ... */ comments
    text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    # Remove C++-style //... comments
    text = re.sub(r'//.*?$', '', text, flags=re.M)
    return text

def is_text_file(path: Path) -> bool:
    try:
        with path.open('r', encoding='utf-8') as f:
            f.read()
        return True
    except Exception:
        return False

def process(root: Path):
    for p in root.rglob('*'):
        if p.is_file():
            # Only process likely source/text files
            if p.suffix.lower() in ('.c', '.h', '.hpp', '.cc', '.cpp', '.s', '.ld', '.mk', '.txt') or is_text_file(p):
                try:
                    s = p.read_text(encoding='utf-8')
                except Exception:
                    try:
                        s = p.read_text(encoding='latin-1')
                    except Exception:
                        continue
                new = strip_comments(s)
                if new != s:
                    p.write_text(new, encoding='utf-8')

def main():
    if len(sys.argv) < 2:
        print('Usage: remove_comments.py <path>')
        sys.exit(2)
    root = Path(sys.argv[1])
    if not root.exists():
        print('Path not found:', root)
        sys.exit(2)
    process(root)

if __name__ == '__main__':
    main()
