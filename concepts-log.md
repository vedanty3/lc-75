# Concepts to revisit

Notes from practice questions. Each entry is a problem concept that blocked a solution. Syntax and compile errors are not logged.

## 2026-12-06 — Two Sum (`Two sum.cpp`)

1. **Distinct indices (don't reuse one element)**
   Inner loop started at `j = i`, so the same index was added to itself. Two Sum needs two different positions, so the inner loop starts at `i + 1`.

2. **One-pass complement map** — still unclear after the first dry run
   The idea to rebuild: while walking left to right, the partner of the current number is `target - nums[i]`. The map only remembers numbers already passed. Look that partner up before saving the current number.
