# AI-Based Resume Screening

A modular C++17 console project that demonstrates data structures and rule-based candidate screening. It compares candidate skills with a configurable required-skill list, calculates a weighted match score, ranks candidates, and generates a text report.

> **Scope note:** This version is a rule-based screening prototype, not a trained machine-learning model and not an automatic PDF/DOCX resume parser. The sample candidate records are currently defined in `src/main.cpp`; `data/candidates.csv` is reference sample data and CSV import is not yet implemented.

## Features
- Skill matching with a custom singly linked list (case-insensitive).
- Weighted scoring: 70% skills and 30% experience by default.
- Decision bands: SHORTLISTED (75%+), MAYBE (50–74.99%), REJECTED (below 50%).
- Candidate processing with a circular queue and snapshot history stack.
- Bubble-sort ranking and case-insensitive linear name search.
- Plain-text report generation to `resume_report.txt`.

## Project structure
```text
include/       Public headers
src/           C++ implementation and application entry point
tests/         Lightweight scoring tests
data/          Sample candidate data
docs/          Architecture notes
```

## Requirements
- C++17 compiler (GCC, Clang, or MSVC)
- CMake 3.16 or newer

## Build and run
```bash
cmake -S . -B build
cmake --build build
./build/resume_screening
```
On Windows, run `build\\Debug\\resume_screening.exe` or `build\\resume_screening.exe`, depending on the generator.

The program prints ranked candidates and creates `resume_report.txt` in the working directory.

## Run tests
```bash
ctest --test-dir build --output-on-failure
```

## Design decisions
- The linked list demonstrates ownership, deep copying, and case-insensitive lookup.
- The queue and stack are bounded to make their data-structure behavior explicit.
- Scoring weights and thresholds are grouped in `ScoringConfig` so policy can be changed without editing the algorithm.
- The implementation uses only the C++ standard library.

## Limitations and next steps
- Sample candidates are currently hard-coded in the demo; CSV loading is planned.
- Resume document parsing, a graphical interface, database storage, and trained ML ranking are not implemented.
- Add input validation, broader unit tests, and configurable job descriptions in future iterations.

## Development
Contributions should keep headers in `include/`, implementations in `src/`, and tests in `tests/`. Build with CMake and run CTest before submitting changes.
