#include <iostream>
#include <vector>

using namespace std;

class Graph {
private:
    int V; // Number of vertices
    vector<vector<int>> adjMatrix;

public:
    // Constructor
    Graph(int vertices) : V(vertices) {
        // Initialize the V x V matrix with all zeros
        adjMatrix.resize(V, vector<int>(V, 0));
    }

    // Function to add an undirected edge between u and v
    void addEdge(int u, int v) {
        // Add edge from u to v
        adjMatrix[u][v] = 1;
        // Add edge from v to u (since it's an undirected graph)
        adjMatrix[v][u] = 1;
    }

    // Function to display the Adjacency Matrix
    void displayMatrix() {
        cout << "   ";
        // Print column headers
        for (int i = 0; i < V; ++i) {
            cout << "V" << i << " ";
        }
        cout << endl;

        for (int i = 0; i < V; ++i) {
            cout << "V" << i << ": "; // Print row header
            for (int j = 0; j < V; ++j) {
                cout << adjMatrix[i][j] << "  ";
            }
            cout << endl;
        }
    }
};

int main() {
    int V = 5; // Number of vertices: V0, V1, V2, V3, V4
    Graph g(V);

    // Edges (Undirected): (0, 1), (0, 4), (1, 2), (1, 3), (1, 4), (2, 3), (3, 4)
    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    cout << "Graph Representation using Adjacency Matrix (" << V << " vertices)" << endl;
    g.displayMatrix();
    
    return 0;
}