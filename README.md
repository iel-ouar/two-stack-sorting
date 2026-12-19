# Push Swap · Two-stack sorting

Sort distinct integers using only swaps, pushes and rotations on two stacks. The program prints the operations it chose. The goal is to use as few moves as possible.

## Build and verify

Run these commands from the repository root with Make and a C compiler.

```sh
make
make bonus
./push_swap 3 1 2
./push_swap 3 1 2 | ./checker 3 1 2
```

The last command should print `OK`. The checker replays the moves on the same input and verifies that stack A is sorted and stack B is empty.

## How the algorithm works

For larger inputs, [algo_larg_sort.c](algo_larg_sort.c) builds a sorted reference array and selects a range of values around its midpoint. The program moves values to stack B in groups, then uses the largest remaining values to guide the return to A.

To compare strategies, count the operations for the same input with `./push_swap 8 2 5 1 9 4 | wc -l`. Check correctness separately with [the bonus checker](bonus_checker/).

Part of the 42 Network curriculum at 1337 Coding School.
