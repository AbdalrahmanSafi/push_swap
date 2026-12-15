*This project has been created as part of the 42 curriculum by absafi, mabuuasl.*

# push_swap

## Description

**push_swap** is a sorting project from the 42 curriculum. Given a list of integers
on stack **A** and an empty stack **B**, the program prints the shortest sequence
of operations it can find that sorts A in ascending order (smallest number on top).

Only the following operations are allowed:

| Operation | Effect |
|-----------|--------|
| `sa` / `sb` / `ss` | Swap the first two elements of A / B / both |
| `pa` / `pb` | Push the top of B onto A / the top of A onto B |
| `ra` / `rb` / `rr` | Rotate A / B / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | Reverse rotate A / B / both (last element becomes first) |

The goal is to sort with as few operations as possible. The program must handle
invalid input (non-integers, duplicates, values outside the `int` range) by
printing `Error` on standard error.

## Contributions

| Contributor | Login | Responsibilities |
|-------------|-------|------------------|
| Learner 1 | `absafi` | Input validation and parsing, simple algorithm (insertion sort), medium algorithm (chunk sort), adaptive strategy, disorder calculator |
| Learner 2 | `mabuuasl` | Stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), complex algorithm (quick sort), checker (bonus) |

Both learners reviewed the whole codebase and can explain and defend any part of it.

## Instructions

### Compilation

```bash
make        # builds the push_swap executable
make clean  # removes object files
make fclean # removes object files and the executable
make re     # rebuilds everything
```
### Bonus

The bonus part adds a **checker** program that verifies whether a sequence of
push_swap instructions actually sorts a given stack.

#### How it works

1. `checker` takes the same arguments as `push_swap` and builds stack A.
2. It reads instructions from standard input, one per line, until EOF.
3. It executes each instruction on the stacks.
4. When input ends, it prints:
   - `OK` if A is sorted and B is empty,
   - `KO` otherwise,
   - `Error` (on stderr) if an argument is invalid, or an instruction is
     unknown, badly formatted, or has extra spaces.

If no arguments are given, it prints nothing and returns.

### Compilation

```bash
make bonus   # builds the checker executable
```

### Usage

```bash
ARG="3 2 1 5 4"
./push_swap $ARG | ./checker $ARG       # prints OK
echo "sa" | ./checker 2 1 3             # prints KO (stack is not sorted)
echo "xx" | ./checker 2 1 3             # prints Error
```

Test it against the evaluator's checker too:

```bash
./push_swap $ARG | ./checker_linux $ARG
```

## Implementation notes

<!-- TODO: describe how your checker works, e.g. -->
- Instruction parsing: <!-- e.g. read with get_next_line, compare each line to the 11 valid operations -->
- Code reuse: <!-- e.g. shares the parsing and operation functions with push_swap -->
- Bonus files: <!-- e.g. checker_bonus.c, ..._bonus.c, per the naming rule -->

### Usage

```bash
./push_swap 3 2 1 5 4
./push_swap "3 2 1 5 4"
```

Count the operations:

```bash
./push_swap $(shuf -i 1-500 -n 500 | tr '\n' ' ') | wc -l
```

Check the result with a checker, if you have one:

```bash
ARG=$(shuf -i 1-500 -n 500 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG
```

## Algorithms

The program offers three strategies, each with a different time complexity:

### 1. Simple: Insertion sort, O(n²)

Elements are pushed one by one from A to B, then inserted back into A at the
correct position. Each step uses `ra`/`rra` to bring the right spot to the top.
It is easy to reason about and efficient on small or nearly sorted inputs, but
its cost grows quadratically with the input size.

### 2. Medium: Chunk sort, about O(n√n)

The sorted values are split into chunks of a fixed size (for example, based on
√n). Elements are pushed to B chunk by chunk, so B is partly ordered. Then the
largest element is repeatedly brought to the top of B and pushed back to A,
choosing the cheaper of `rb` or `rrb`. This greatly reduces the number of
rotations compared with insertion.

### 3. Complex: Quick sort, O(n log n)

A stack-based quick sort. A pivot (usually the median) is chosen and the stack is
partitioned: elements on one side of the pivot are pushed to B, the others stay
in A. Each partition is then split again recursively until the parts are small
enough to sort directly, and the results are merged back with `pa`.
This approach keeps the operation count low on large inputs.

### Why three algorithms?

| Algorithm | Complexity | Best used for |
|-----------|------------|---------------|
| Insertion | O(n²) | Small or almost sorted inputs |
| Chunk | ~O(n√n) | Medium inputs (around 100 numbers) |
| Quick sort | O(n log n) | Large inputs (around 500 numbers) |

<!-- TODO: add measured averages, e.g. 100 numbers -> X ops, 500 numbers -> Y ops -->

### Benchmarks

| Input size | Insertion | Chunk | Quick sort |
|-----------:|----------:|------:|-----------:|
| 100 | <!-- TODO --> | <!-- TODO --> | <!-- TODO --> |
| 500 | <!-- TODO --> | <!-- TODO --> | <!-- TODO --> |

## Contributions

| Contributor | Login | Responsibilities |
|-------------|-------|------------------|
| Learner 1 | `absafi` | <!-- TODO: e.g. parsing and validation, stack operations, simple and medium algorithms --> |
| Learner 2 | `mabuuasl` | <!-- TODO: e.g. quick sort implementation, testing, Makefile --> |

[Working github repository](https://github.com/AbdalrahmanSafi/push_swap.git)

Both learners reviewed the whole codebase and can explain and defend any part of it.

## Resources

- [Push swap visualizer](https://www.push-swap42-visualizer.vercel.app/): used to
  visualize the operations and debug the algorithms.
- [Push swap in less than 4200 operations](https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0)
  by Ulysse GKS: reference for the quick sort approach.

### Use of AI

AI was used **only to explain concepts** (such as sorting strategies and their
complexity). The code in this repository was written, understood, and tested by
the two team members.
