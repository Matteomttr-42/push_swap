*This project has been created as part of the 42 curriculum by qumessen, mamatter.*

# push_swap

## Description

push_swap sorts a stack of integers using two stacks (`a` and `b`) and a
limited set of operations (`sa sb ss pa pb ra rb rr rra rrb rrr`).
The goal is to output the **smallest possible list of operations** that
sorts stack `a` in ascending order (smallest number on top).

The program embeds four strategies, selectable at runtime:

| Flag         | Strategy                                                 | Complexity (in number of operations) |
| ------------ | -------------------------------------------------------- | ------------------------------------ |
| `--simple`   | <Selection sort>                                         | O(n²)                                |
| `--medium`   | <Chunk-based sort>                                       | O(n√n)                               |
| `--complex`  | <Radix sort (LSD)>                                       | O(n log n)                           |
| `--adaptive` | Chooses one of the above from the disorder (**default**) | depends on disorder                  |

## Instructions

### Compilation

```bash
make        # builds push_swap
make clean  # removes object files
make fclean # removes objects and binaries
make re     # fclean + all
```

### Usage

```bash
./push_swap [--flag] <list of [--flag] integers> [--flag]

./push_swap 2 1 3 6 5 8
./push_swap --simple 5 4 3 2 1
./push_swap --complex 4 67 3 87 23
./push_swap --bench $(shuf -i 0-9999 -n 500 | tr '\n' ' ') > /dev/null
```

- First argument = top of stack `a`.
- No argument: prints nothing.
- Invalid input (non-integer, out of int range, duplicates): prints `Error` on stderr.
- `--bench` prints on **stderr**: disorder (%), strategy and complexity,
  total operations and the count of each operation.

## Algorithms

### Disorder metric

Disorder = `mistakes / total_pairs`, where a mistake is a pair `(i, j)`
with `i < j` and `a[i] > a[j]`. It is computed **before** any move.
0 = sorted, 1 = worst order.

### Simple: <Selection sort> — O(n²)

<Repeatedly find the smallest element in `a`, rotate it to the top using
the shortest direction (`ra` or `rra`), push it to `b`. Finally push everything
back to `a`.>
Each of the n extractions costs at most n/2 rotations + 1 push, so O(n²) operations.

### Medium: <Chunks-based sort> — O(n√n)

<Values are normalized to ranks 0..n-1 and split into ~√n chunks. Chunks are
pushed to `b` one after another, then elements are brought back to `a` from
the largest to the smallest using the shortest rotation.>
There are √n chunks of √n elements, and each element costs about O(√n)
rotations, so O(n√n) operations.

### Complex: <Radix sort (LSD)> — O(n log n)

<Values are normalized to ranks. For each bit (from the least significant),
elements with bit 0 are pushed to `b`, the others are rotated, then
everything is pushed back to `a`.>
There are ⌈log₂ n⌉ passes and each pass costs O(n) operations, so O(n log n).

### Adaptive

| Disorder        | Method used | Complexity |
|-----------------|-------------|------------|
| < 0.2           | <Simple>    | O(n²)      |
| 0.2 ≤ d < 0.5   | <Medium>    | O(n√n)     |
| ≥ 0.5           | <Complex>   | O(n log n) |

## Contributions

- **qumessen**: simple, medium and complex algorithm. Sorting function and Helpfull function.
- **mamatter**: Makefile, all .h, bench, main, parsing, redirection function.

Both members reviewed and understand the whole code.

## Resources

- Subject of the project (push_swap, 42)
- <Radix sort / chunk sort tutorials
- Nda-cuhn push_swap Vizualiser
- Nda-cuhn push_swap Testeur

### Use of AI

AI was used for: ChatGPT was use for a better comprehension of fonctions, and complexe mathematical expresion
and proofreading this README.
Claude was used to help find potential errors in the code
All AI-generated content was reviewed, tested and is understood by both members.
