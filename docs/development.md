# Development guide

1. Configure: `cmake -S . -B build`
2. Build: `cmake --build build`
3. Test: `ctest --test-dir build --output-on-failure`
4. Run: `./build/resume_screening` (or the generated executable path on Windows).

Keep declarations in `include/` and implementations in `src/`. Add regression tests under `tests/` when changing scoring, data structures, search, or sorting.
