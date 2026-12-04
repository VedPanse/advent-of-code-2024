![Snowy Advent of Code 2024 terminal](assets/christmas-terminal.svg)

# Advent of Code 2024 · C++23

[![C++ build](https://github.com/VedPanse/advent-of-code-2024/actions/workflows/build.yml/badge.svg)](https://github.com/VedPanse/advent-of-code-2024/actions/workflows/build.yml)
![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?logo=cplusplus&logoColor=white)

[Ved Panse](https://github.com/VedPanse)’s December coding notebook: implementations, unfinished attempts, and the data structures behind them. Built primarily in Xcode, with independent command-line builds for every part.

## What’s actually implemented

This is a working notebook of C++23 solutions and experiments. The table describes the current source, not a list of accepted answers.

| Day | Current approach | State |
| --- | --- | --- |
| 4 | Part 1 checks four-character words in eight grid directions. Part 2 explores the two diagonals through each cell. | Part 1 implementation; Part 2 unfinished |
| 5 | Parses ordering rules into `map<int, set<int>>`; splits updates with C++23 ranges. Part 1 checks neighboring pairs; Part 2 sorts with a rule-based comparator. | Implementations need correctness review |
| 6 | Simulates a guard using position, facing direction, obstacle turns, and visited cells. | Part 1 implementation; Part 2 starter |
| 7 | Tries reducing each target through subtraction or division against its operands. | Experimental greedy approach; no exhaustive search |
| 9 | Expands file/free-space runs into blocks, compacts them with two pointers, then computes a position-weighted checksum. | Part 1 implementation; Part 2 starter |

Other days have starter files. No automated answer tests are included yet.

### A closer look: Day 9’s two pointers

Part 1 represents free space as `-1`. A left pointer finds the next gap; a right pointer finds the last occupied block. Swapping these blocks compacts the disk without repeatedly searching the entire array.

```text
Before: 0 . . 1 1 . 2
After:  0 2 1 1 . . .
Checksum: 0×0 + 1×2 + 2×1 + 3×1 = 7
```

For B expanded blocks, compaction and checksum calculation take **O(B) time** and the block array uses **O(B) space**. This trades memory for a straightforward representation.

### Current rough edges

- Day 4’s row/column indexing needs review for rectangular grids. Part 2 currently builds temporary strings and never increments its answer.
- Day 5’s adjacent-pair check is not a general validation of every ordering rule. Its sorting comparator also needs to satisfy the ordering requirements of `sort`.
- Day 7’s greedy reduction can miss valid operator combinations.
- Day 6’s movement and termination behavior still need sample-based verification.

## Run a part

**Xcode:** open `Advent Of Code 2024.xcodeproj`, select a scheme such as `day_4_part_1`, and press **⌘R**. Each of the 50 parts has its own target, so only one `main()` is linked into each executable.

**Terminal:** requires CMake 4.3+, Make, and a compiler/standard library with the C++23 features used by the selected part.

```sh
cmake --preset debug
cmake --build --preset debug --target day_4_part_1
./build/debug/day_4_part_1
```

Or use `make run DAY=4 PART=1`. Run `make` to compile all parts. For optimized builds, use `cmake --preset release` followed by `cmake --build --preset release`.

### Input setup matters

Several implementations call `freopen()` with an absolute path to a local `input.txt`. Update that path to your input location before running. Shell redirection only works when the program reads standard input without replacing it through `freopen()`.

Starter templates do not include parsing or puzzle logic. Personal IDE settings and build outputs are ignored; some input files have been explicitly committed. Puzzle statements are not bundled.

## Browse the code

<details>
<summary>All 25 days · source links, not completion claims</summary>

| Day | Part 1 | Part 2 |
| --- | --- | --- |
| 01 | [Part 1](Advent%20Of%20Code%202024/day-1/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-1/p2.cpp) |
| 02 | [Part 1](Advent%20Of%20Code%202024/day-2/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-2/p2.cpp) |
| 03 | [Part 1](Advent%20Of%20Code%202024/day-3/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-3/p2.cpp) |
| 04 | [Part 1](Advent%20Of%20Code%202024/day-4/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-4/p2.cpp) |
| 05 | [Part 1](Advent%20Of%20Code%202024/day-5/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-5/p2.cpp) |
| 06 | [Part 1](Advent%20Of%20Code%202024/day-6/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-6/p2.cpp) |
| 07 | [Part 1](Advent%20Of%20Code%202024/day-7/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-7/p2.cpp) |
| 08 | [Part 1](Advent%20Of%20Code%202024/day-8/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-8/p2.cpp) |
| 09 | [Part 1](Advent%20Of%20Code%202024/day-9/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-9/p2.cpp) |
| 10 | [Part 1](Advent%20Of%20Code%202024/day-10/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-10/p2.cpp) |
| 11 | [Part 1](Advent%20Of%20Code%202024/day-11/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-11/p2.cpp) |
| 12 | [Part 1](Advent%20Of%20Code%202024/day-12/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-12/p2.cpp) |
| 13 | [Part 1](Advent%20Of%20Code%202024/day-13/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-13/p2.cpp) |
| 14 | [Part 1](Advent%20Of%20Code%202024/day-14/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-14/p2.cpp) |
| 15 | [Part 1](Advent%20Of%20Code%202024/day-15/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-15/p2.cpp) |
| 16 | [Part 1](Advent%20Of%20Code%202024/day-16/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-16/p2.cpp) |
| 17 | [Part 1](Advent%20Of%20Code%202024/day-17/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-17/p2.cpp) |
| 18 | [Part 1](Advent%20Of%20Code%202024/day-18/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-18/p2.cpp) |
| 19 | [Part 1](Advent%20Of%20Code%202024/day-19/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-19/p2.cpp) |
| 20 | [Part 1](Advent%20Of%20Code%202024/day-20/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-20/p2.cpp) |
| 21 | [Part 1](Advent%20Of%20Code%202024/day-21/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-21/p2.cpp) |
| 22 | [Part 1](Advent%20Of%20Code%202024/day-22/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-22/p2.cpp) |
| 23 | [Part 1](Advent%20Of%20Code%202024/day-23/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-23/p2.cpp) |
| 24 | [Part 1](Advent%20Of%20Code%202024/day-24/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-24/p2.cpp) |
| 25 | [Part 1](Advent%20Of%20Code%202024/day-25/p1.cpp) | [Part 2](Advent%20Of%20Code%202024/day-25/p2.cpp) |

</details>

## Project layout and build checks

- `Advent Of Code 2024/day-N/p1.cpp` and `p2.cpp`: independent programs.
- `bits/stdc++.h`: local umbrella header for standard-library includes.
- `template.txt`: contest-style starter with aliases and loop macros.
- `CMakePresets.json`: debug, release, and generated-Xcode configurations.
- `.github/workflows/build.yml`: compiles all parts on Linux and macOS.

The build badge reports compilation status, not answer correctness. Local inputs, working assumptions, and incomplete algorithms still matter even when compilation passes.

CLion can open the root folder as a CMake project. `make xcode` generates an additional project under `build/xcode`; the native root project opens directly. The compatibility CMake target `Advent_Of_Code_2024` builds Day 1 Part 1.

![Christmas star divider](assets/festive-divider.svg)

Also in the workshop: [Advent of Code 2026](https://github.com/VedPanse/advent-of-code-2026).
