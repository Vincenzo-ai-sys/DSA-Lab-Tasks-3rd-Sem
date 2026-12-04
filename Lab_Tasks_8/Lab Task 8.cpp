#include <iostream>
#include <list>
using namespace std;

class Graph {
private:
    int vertices;
    list<int>* adjacency;

public:
    Graph(int count) : vertices(count) {
        adjacency = new list<int>[vertices];
    }

    void addEdge(char source, char destination) {
        int from = source - 'A';
        int to = destination - 'A';
        if (from < 0 || from >= vertices || to < 0 || to >= vertices)
            return;
        adjacency[from].push_back(to);
        adjacency[to].push_back(from);
    }

    void displayGraph() const {
        cout << "Graph Adjacency List:\n";
        for (int node = 0; node < vertices; node++) {
            cout << char('A' + node) << " : ";
            for (int neighbor : adjacency[node])
                cout << char('A' + neighbor) << ' ';
            cout << '\n';
        }
    }

    ~Graph() {
        delete[] adjacency;
    }
};

int main() {
    Graph network(6);
    const char edges[][2] = {
        {'A', 'B'}, {'A', 'D'}, {'A', 'F'}, {'B', 'D'}, {'B', 'E'},
        {'D', 'E'}, {'D', 'F'}, {'E', 'C'}, {'E', 'F'}, {'F', 'C'}
    };
    for (const auto& edge : edges)
        network.addEdge(edge[0], edge[1]);

    network.displayGraph();
    return 0;
}
