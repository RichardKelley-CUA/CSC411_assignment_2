# CS 411 Assignment 2

DUE February 26, at 11:59pm.

## Topological Sorting Using DFS

## What You Need to Do

In this assignment, you will implement a depth-first search (DFS) algorithm to topologically sort a directed graph. Your solution should correctly identify whether the input graph is a DAG and, when it is, produce a valid topological ordering.

Choose one language (Python or C++) and complete the DFS function stub in the provided starter code. Your program must read a directed graph in the required input format and perform DFS-based topological sorting with cycle detection. If the graph is a DAG, print one valid topological ordering of all vertices. If the graph contains a cycle, print exactly `Graph is not a DAG`.

## Programming Task

### Starter Code

Starter code is provided in two languages:
- `starter_code/python/toposort_dfs.py`
- `starter_code/cpp/toposort_dfs.cpp`

Choose either Python or C++. In your chosen file, complete the DFS function stub:
- Python: `DFSTopoSorter.dfs(self, u)`
- C++: `DFSTopoSorter::dfs(int u)`

Use DFS-based cycle detection and topological sort logic:
- Track visit state for each vertex (unvisited, visiting, done).
- Detect a cycle when DFS finds an edge to a visiting vertex.
- Build topological order by recording vertices in postorder and then reversing.

Implementation note:
You may implement DFS recursively or iteratively (using an explicit stack). Depending on your approach, you may not need every member variable provided in the starter class. That is acceptable as long as your program is correct and follows the required output format.

### Input Format

Graphs are provided in a text file:
1. First line: two integers `n m`
2. Next `m` lines: two integers `u v`, representing edge `u -> v`

Vertices are labeled `0` through `n-1`.

The starter code already provides file-parsing logic for this format.

### Output

- If the graph is a DAG: print one valid topological ordering of all vertices.
- If the graph is not a DAG: print exactly:

`Graph is not a DAG`

## How to Run

### Python

Use this option if you completed `starter_code/python/toposort_dfs.py`.
The command runs your Python program on a sample input file from `data/`.

```bash
python3 starter_code/python/toposort_dfs.py data/dag_small.txt
```

### C++

Use this option if you completed `starter_code/cpp/toposort_dfs.cpp`.
The command uses the provided Makefile to compile (if needed) and then run your C++ program on a sample input file.

```bash
make -C starter_code/cpp run INPUT=data/dag_small.txt
```

Command breakdown:
- `make`: runs the build tool.
- `-C starter_code/cpp`: tells `make` to use that directory (where the C++ Makefile is).
- `run`: the Makefile target to execute (builds first, then runs).
- `INPUT=data/dag_small.txt`: sets the input-file variable used by the `run` target.

Where to run it:
- From the assignment top-level directory, use the command above with `-C` so `make` uses `starter_code/cpp`.
- If you first run `cd starter_code/cpp`, use:

```bash
make run INPUT=../../data/dag_small.txt
```

Both approaches are correct; they just use different working directories.

## Submission

Submit your completed assignment source code by email to Dr. Kelley.
Use the subject line:

`CSC 411 Assignment 2`

### Evaluation

Your program should run correctly on any valid input file that follows the specified format. It does not need to produce correct behavior for invalid input files.

Example graphs are provided in the `data/` directory, including both DAG and non-DAG cases.

## Extra Credit

You may earn extra credit by correctly implementing both versions:
- `starter_code/python/toposort_dfs.py`
- `starter_code/cpp/toposort_dfs.cpp`

Both implementations should satisfy the same input and output requirements in this assignment.
