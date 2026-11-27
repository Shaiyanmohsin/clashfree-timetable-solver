# ClashFree - Timetable Clash Solver

ClashFree is a C++17 console application that creates a conflict-free course timetable using graph coloring. Each course is a vertex, and an edge connects two courses that cannot take place in the same time slot.

## Features

- Add courses and course conflicts in the program setup
- Assign available time slots with a backtracking graph-coloring algorithm
- Check whether two courses have a scheduling conflict
- Includes a small test program

## Requirements

- Visual Studio Code
- A C++17 compiler such as GCC (MinGW-w64 on Windows)

## Run

Open this folder in VS Code and run:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src/main.cpp src/Scheduler.cpp -o clashfree
```

Run `clashfree.exe` on Windows or `./clashfree` on macOS/Linux.

## Test

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude tests/scheduler_test.cpp src/Scheduler.cpp -o scheduler_test
```

Run `scheduler_test.exe` on Windows or `./scheduler_test` on macOS/Linux.

## Structure

- `include/Scheduler.h`: declarations
- `src/Scheduler.cpp`: graph and graph-coloring logic
- `src/main.cpp`: sample timetable and program entry point
- `tests/scheduler_test.cpp`: basic scheduler checks
- `data/courses.csv`: sample course data
