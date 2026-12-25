#!/usr/bin/env python3

import sys

total = 0
for ch in sys.stdin.buffer.read():
    total += 1

print(total)
