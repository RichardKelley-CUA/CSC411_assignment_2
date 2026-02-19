#!/usr/bin/env python3
"""
DFS-based topological sort for a directed graph.

Input file format:
  n m
  u1 v1
  u2 v2
  ...
  um vm

Vertices are labeled 0..n-1.
"""

import sys


def read_graph(path):
    with open(path, "r", encoding="utf-8") as f:
        first = f.readline().strip().split()
        if len(first) != 2:
            raise ValueError("First line must contain exactly two integers: n m")

        n, m = map(int, first)
        adj = [[] for _ in range(n)]

        for i in range(m):
            line = f.readline()
            if not line:
                raise ValueError(f"Expected {m} edges but found only {i}")
            parts = line.strip().split()
            if len(parts) != 2:
                raise ValueError(f"Edge line {i + 2} must contain exactly two integers")
            u, v = map(int, parts)
            if not (0 <= u < n and 0 <= v < n):
                raise ValueError(f"Edge ({u}, {v}) has vertex outside 0..{n - 1}")
            adj[u].append(v)

    return n, adj


class DFSTopoSorter:
    # 0 = unvisited, 1 = visiting, 2 = done
    def __init__(self, n, adj):
        self.n = n
        self.adj = adj
        self.color = [0] * n
        self.order = []
        self.has_cycle = False

    def dfs(self, u):
        # TODO: Implement DFS with 3-color marking.
        # Requirements:
        # - Set self.has_cycle = True if you find a back edge.
        # - Append each vertex to self.order in postorder.
        raise NotImplementedError("TODO: implement DFSTopoSorter.dfs")

    def sort(self):
        for u in range(self.n):
            if self.color[u] == 0:
                self.dfs(u)
            if self.has_cycle:
                return None

        self.order.reverse()
        return self.order


def main():
    if len(sys.argv) != 2:
        print(f"Usage: {sys.argv[0]} <input_file>")
        sys.exit(1)

    try:
        n, adj = read_graph(sys.argv[1])
        order = DFSTopoSorter(n, adj).sort()
        if order is None:
            print("Graph is not a DAG")
        else:
            print(" ".join(map(str, order)))
    except ValueError as e:
        print(f"Input error: {e}")
        sys.exit(1)
    except OSError as e:
        print(f"File error: {e}")
        sys.exit(1)


if __name__ == "__main__":
    main()
