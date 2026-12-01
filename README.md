# Advent of Code 2024 · C++20

![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white)
![Days scaffolded](https://img.shields.io/badge/days_scaffolded-25-blue)
![Part files](https://img.shields.io/badge/part_files-50-blue)

Ved Panse’s Advent of Code 2024 workspace, with two independent C++ programs for each day, a portable contest header, CMake, Make, CLion support, and generated Xcode schemes.

All 50 files are starter templates, not completed solutions.

## Build and run

Requires CMake 4.3+, a C++20 compiler, and Make for the debug/release presets.

```sh
cmake --preset debug
cmake --build --preset debug --parallel 4
cmake --build --preset debug --target day_1_part_2
./build/debug/day_1_part_2 < /path/to/input.txt
```

Alternatively, `make` builds everything. `make run DAY=1 PART=2` builds and runs a single part; use shell redirection to supply input.

For optimized builds, use `cmake --preset release` and `cmake --build --preset release`.

## IDEs

**CLion:** open this folder and select a CMake day/part target.

**Xcode:** run `make xcode`, then open `build/xcode/Advent_Of_Code_2024.xcodeproj`. Select a scheme such as `day_1_part_2`. Each part has its own executable, avoiding duplicate `main()` symbols. Regenerate with `make xcode` after changing CMake targets.

The compatibility target `Advent_Of_Code_2024` builds Day 1 Part 1.

## Source index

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

## Automation

`.github/workflows/build.yml` builds every part on Linux and macOS when this repository is pushed to GitHub. Local build output, personal IDE settings, and puzzle inputs are ignored by Git.
