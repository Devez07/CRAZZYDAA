[README.md](https://github.com/user-attachments/files/35866428/README.md)
# CRAZZYDAA# CRAZZYDAA — Design & Analysis of Algorithms in C

A collection of C programs written while learning **Design and Analysis of Algorithms (DAA)**:
classic searching and sorting, divide and conquer, greedy algorithms, dynamic programming,
graph algorithms, backtracking, string matching, plus two small mini-projects and a set of
lab experiments that compare algorithms by running time.

All programs are single-file, dependency-free C and read their input from the console.

## Repository structure

```
CRAZZYDAA/
├── basics-patterns/          # 40 pattern-printing programs (ques1–ques40) + 2nd largest element
├── searching-sorting/        # linear & binary search (iterative + recursive), bubble, insertion,
│                             #   selection, quick and merge sort
├── divide-and-conquer/       # max subarray sum, min/max (D&C), fast exponentiation
├── greedy/                   # activity selection, fractional knapsack, Huffman coding,
│                             #   Kruskal's and Prim's MST
├── dynamic-programming/      # complete (unbounded) knapsack, matrix chain multiplication
├── graphs/                   # Bellman-Ford shortest path, celebrity problem
├── lab-experiments/          # exp1 – exp10: algorithm implementations and timing comparisons
└── projects/
    ├── exam-timetable-scheduler/   # exam slot scheduling via graph colouring
    └── campus-route-finder/        # shortest walking route between campus locations (Dijkstra)
```

## Algorithms covered

| Paradigm | Programs |
|---|---|
| Searching | Linear search, binary search, recursive binary search |
| Sorting | Bubble, insertion, selection, quick sort, merge sort |
| Divide & conquer | Maximum subarray sum, min/max finding, power (x^n) |
| Greedy | Activity selection, knapsack, Huffman coding, Kruskal, Prim |
| Dynamic programming | Complete knapsack, matrix chain multiplication |
| Graphs | Bellman-Ford, celebrity problem |
| Backtracking | Sum of subsets, N-Queens, 0/1 knapsack with pruning |
| String matching | Naive, Rabin-Karp, KMP |

## Lab experiments

| File | Topic |
|---|---|
| `exp1.c` | Binary search tree operations: recursive vs iterative, with timing |
| `exp2.c` | Merge sort vs quick sort performance comparison |
| `exp3.c` | Traditional O(n³) vs Strassen's matrix multiplication |
| `exp4.c` | Activity selection (greedy) |
| `exp5.c` | Matrix chain multiplication with optimal parenthesisation |
| `exp6.c` | Single-source shortest path (Dijkstra, O(V²)) |
| `exp6b.c` | Bellman-Ford vs Dijkstra performance comparison |
| `exp7.c` | Knapsack: greedy vs dynamic programming |
| `exp8.c` | Sum of subsets (backtracking) |
| `exp8b.c` | N-Queens (backtracking) |
| `exp9.c` | 0/1 knapsack: backtracking vs branch-and-bound vs dynamic programming |
| `exp10.c` | Rabin-Karp string matching |
| `expb.c` | Naive string matching |
| `exp10c.c` | Naive vs Rabin-Karp vs KMP comparison |

## Mini projects

- **Smart Exam Timetable Scheduler** (`projects/exam-timetable-scheduler`) — enter subjects and the
  students enrolled in each; the program builds a conflict graph (an adjacency matrix where two
  subjects conflict if they share a student) and assigns exam slots using greedy graph colouring.
- **UPES Smart Campus Route Finder** (`projects/campus-route-finder`) — models campus locations
  (entrance, blocks, hostels, labs, ground, ...) as a weighted graph and uses Dijkstra's algorithm
  to find the shortest route and estimated walking time between two locations.

## Getting started

You need a C compiler such as `gcc` (Linux/macOS, or MinGW/MSYS2 on Windows).

```bash
git clone https://github.com/<your-username>/CRAZZYDAA.git
cd CRAZZYDAA

# compile and run any program
gcc searching-sorting/merge.c -o merge
./merge                       # on Windows: merge.exe
```

Programs that use `math.h` may need `-lm`:

```bash
gcc lab-experiments/exp3.c -o exp3 -lm
```

Example — try the campus route finder:

```bash
gcc projects/campus-route-finder/campus_route_finder.c -o route
./route
```

## Notes

- Compiled `.exe` files are not tracked (see `.gitignore`); build them locally.
- Programs are written for learning, so most use fixed-size arrays and basic input handling.

## Contributing

Suggestions and improvements are welcome — open an issue or submit a pull request.

## License

Released under the [MIT License](LICENSE).
