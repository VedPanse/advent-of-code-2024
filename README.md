# Advent of Code 2024 Solutions · C++23

[![C++ build](https://github.com/VedPanse/advent-of-code-2024/actions/workflows/build.yml/badge.svg)](https://github.com/VedPanse/advent-of-code-2024/actions/workflows/build.yml)
![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?logo=cplusplus&logoColor=white)
![Days scaffolded](https://img.shields.io/badge/days_scaffolded-25-blue)
![Part files](https://img.shields.io/badge/part_files-50-blue)
[![Advent of Code 2024](https://img.shields.io/badge/Advent_of_Code-2024-0f0f23)](https://adventofcode.com/2024)
[![GitHub stars](https://img.shields.io/github/stars/VedPanse/advent-of-code-2024?style=flat)](https://github.com/VedPanse/advent-of-code-2024/stargazers)

**Advent of Code 2024 solutions in C++23 by Ved Panse**, organized by day and puzzle part. Includes a portable contest header, CMake and Make builds, CLion support, and a native Xcode project with 50 independent schemes.

**Work in progress:** the repository contains solution work and starter templates for days 1–25, with two source files per day. File counts describe the project structure, not verified answers or earned stars.

## Build and run

Requires CMake 4.3+, a C++23 compiler, and Make for the debug/release presets.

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

**Xcode:** open `Advent Of Code 2024.xcodeproj` directly from this folder. Choose a scheme such as `day_1_part_1` or `day_25_part_2` in the top toolbar, then press **⌘R** to build and run. All 50 parts have independent targets and shared schemes, avoiding duplicate `main()` symbols. No CMake generation is needed. The CMake-generated Xcode project remains available separately through `make xcode`.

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

## About

Built for practicing algorithms, data structures, grid traversal, parsing, and daily programming puzzles through [Advent of Code 2024](https://adventofcode.com/2024).

Maintained by [Ved Panse](https://github.com/VedPanse). Also see [Advent of Code 2026 in C++](https://github.com/VedPanse/advent-of-code-2026).

Personal puzzle inputs and puzzle statements are not included. Some working solutions currently use local input paths; adjust these to your own input location before running. Automated builds verify compilation, not puzzle-answer correctness.
