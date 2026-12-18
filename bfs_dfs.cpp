// BFS and DFS graph traversal in C++
// BFS: level by level, uses a queue.
// DFS: deep first, then backtrack, uses recursion (or a stack).
// Both run in O(V + E) time.

#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <unordered_map>
#include <unordered_set>
#include <string>
using namespace std;

using Graph = unordered_map<string, vector<string>>;

// Breadth-First Search: returns nodes in visit order
vector<string> bfs(const Graph& graph, const string& start) {
    unordered_set<string> visited = {start};
    queue<string> q;
    vector<string> order;

    q.push(start);
    while (!q.empty()) {
        string node = q.front();
        q.pop();
        order.push_back(node);

        for (const string& neighbor : graph.at(node)) {
            if (!visited.count(neighbor)) {
                visited.insert(neighbor);
                q.push(neighbor);
            }
        }
    }
    return order;
}

// Depth-First Search (recursive)
void dfsHelper(const Graph& graph, const string& node,
               unordered_set<string>& visited, vector<string>& order) {
    visited.insert(node);
    order.push_back(node);

    for (const string& neighbor : graph.at(node)) {
        if (!visited.count(neighbor)) {
            dfsHelper(graph, neighbor, visited, order);
        }
    }
}

vector<string> dfs(const Graph& graph, const string& start) {
    unordered_set<string> visited;
    vector<string> order;
    dfsHelper(graph, start, visited, order);
    return order;
}

// Depth-First Search using an explicit stack
vector<string> dfsIterative(const Graph& graph, const string& start) {
    unordered_set<string> visited;
    stack<string> st;
    vector<string> order;

    st.push(start);
    while (!st.empty()) {
        string node = st.top();
        st.pop();
        if (visited.count(node)) continue;

        visited.insert(node);
        order.push_back(node);

        // push in reverse so the first neighbor is visited first
        const vector<string>& nbrs = graph.at(node);
        for (auto it = nbrs.rbegin(); it != nbrs.rend(); ++it) {
            if (!visited.count(*it)) st.push(*it);
        }
    }
    return order;
}

void printOrder(const string& label, const vector<string>& order) {
    cout << label << ": ";
    for (const string& n : order) cout << n << " ";
    cout << endl;
}

int main() {
    Graph graph = {
        {"A", {"B", "C"}},
        {"B", {"D", "E"}},
        {"C", {"F"}},
        {"D", {}},
        {"E", {}},
        {"F", {}}
    };

    printOrder("BFS", bfs(graph, "A"));
    printOrder("DFS", dfs(graph, "A"));
    printOrder("DFS (iterative)", dfsIterative(graph, "A"));
    return 0;
}
