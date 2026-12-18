# BFS-AND-DFS
Program to implement BFS and DFS

## Algorithms

**BFS** (queue)
1. Create an empty queue and a visited set.
2. Add the start node to the queue and mark it visited.
3. While the queue is not empty:
   - Remove the front node and process it.
   - Mark each unvisited neighbor visited and add it to the back of the queue.

**DFS** (recursion / stack)
1. Mark the node visited and process it.
2. For each neighbor, if it is not visited, call DFS on it.
3. When no unvisited neighbors remain, backtrack.

## Run
```
g++ -std=c++11 bfs_dfs.cpp -o bfs_dfs
./bfs_dfs
```
##output

```
BFS: A B C D E F
DFS: A B D E C F
DFS (iterative): A B D E C F
```

## Complexity

Both run in O(V + E) time.

## Uses

- BFS: shortest path in unweighted graphs
- DFS: cycle detection, maze solving, topological sort
