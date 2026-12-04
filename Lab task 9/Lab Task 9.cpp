#include <iostream>
using namespace std;

const int MAX_NODES = 10;

void breadthFirst(int matrix[][MAX_NODES], int nodes, int start) {
    bool seen[MAX_NODES] = {};
    int queue[MAX_NODES], head = 0, tail = 0;
    queue[tail++] = start;
    seen[start] = true;
    cout << "BFS Traversal: ";
    while (head < tail) {
        int vertex = queue[head++];
        cout << vertex << ' ';
        for (int next = 0; next < nodes; next++) {
            if (matrix[vertex][next] && !seen[next]) {
                seen[next] = true;
                queue[tail++] = next;
            }
        }
    }
    cout << '\n';
}

void depthFirst(int matrix[][MAX_NODES], int nodes, int start) {
    bool seen[MAX_NODES] = {};
    // Extra capacity allows duplicate pending vertices in dense graphs.
    int stack[MAX_NODES * MAX_NODES + 1];
    int top = 0;
    stack[top++] = start;
    cout << "DFS Traversal: ";
    while (top > 0) {
        int vertex = stack[--top];
        if (seen[vertex]) continue;
        seen[vertex] = true;
        cout << vertex << ' ';
        for (int next = nodes - 1; next >= 0; next--) {
            if (matrix[vertex][next] && !seen[next])
                stack[top++] = next;
        }
    }
    cout << '\n';
}

int main() {
    int nodes, edges, start, option;
    int matrix[MAX_NODES][MAX_NODES] = {};
    cout << "Enter number of vertices (1-10): ";
    if (!(cin >> nodes) || nodes < 1 || nodes > MAX_NODES) return 1;
    cout << "Enter number of edges: ";
    if (!(cin >> edges) || edges < 0) return 1;
    for (int i = 0; i < edges; i++) {
        int from, to;
        cout << "Enter edge (u v): ";
        if (!(cin >> from >> to) || from < 0 || to < 0 || from >= nodes || to >= nodes) {
            cout << "Invalid edge.\n";
            return 1;
        }
        matrix[from][to] = matrix[to][from] = 1;
    }
    cout << "Enter starting vertex: ";
    if (!(cin >> start) || start < 0 || start >= nodes) return 1;
    cout << "\n1. BFS Traversal\n2. DFS Traversal\nEnter choice: ";
    if (!(cin >> option)) return 1;
    switch (option) {
        case 1: breadthFirst(matrix, nodes, start); break;
        case 2: depthFirst(matrix, nodes, start); break;
        default: cout << "Invalid Choice!\n";
    }
    return 0;
}
