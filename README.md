# Assignment 4 – Graph, BFS and DFS (C++)

## Course
CS 2055 – Algorithms and Data Structures

## Description
This project implements a Graph Abstract Data Type (ADT) using an adjacency list.
Breadth-First Search (BFS) and Depth-First Search (DFS) algorithms are implemented
and applied to a social reachability problem.

The graph is undirected and unweighted.

## Implemented Features
- Graph ADT using adjacency list
- BFS traversal
- Shortest path in unweighted graph using BFS
- DFS (recursive and iterative)
- Cycle detection in undirected graph
- Applied problem: Social reachability

## Files
- Graph.h – Graph class declaration
- Graph.cpp – Graph class implementation
- main.cpp – Example usage and applied problem
- README.md – Project documentation

## How to Compile
C++11 standard is required.

g++ -std=c++11 main.cpp Graph.cpp -o graph

## How to Run
./graph

## Example Output
BFS order: 0 1 2 3 4 5
People within distance <= 2 from 0: 0 1 2 3
Shortest path 0 -> 5: 0 1 3 4 5
DFS recursive: 0 1 3 2 4 5
DFS iterative: 0 1 3 2 4 5
Cycle exists: YES

## Neighbor Ordering
Neighbors are processed in the order they are added to the adjacency list.
For iterative DFS, neighbors are pushed in reverse order to keep traversal deterministic.

## Applied Problem
Social reachability:
Given a friendship graph and a person S, the program finds:
- All people within distance ≤ 2 from S
- The shortest path from S to a target person T
