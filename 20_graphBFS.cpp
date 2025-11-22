#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class GraphBFS {
private:
    int V; // Number of vertices
    vector<vector<int>> adjList; // Adjacency List for graph representation

public:
    // Constructor
    GraphBFS(int vertices) : V(vertices) {
        adjList.resize(V);
    }

    // Function to add an undirected edge
    void addEdge(int u, int v) {
        adjList[u].push_back(v);
        adjList[v].push_back(u); // For undirected graph
    }

    // Function to perform BFS traversal
    void BFS(int startVertex) {
        // Mark all the vertices as not visited
        vector<bool> visited(V, false);
        
        // Create a queue for BFS
        queue<int> q;

        // Mark the current node as visited and enqueue it
        visited[startVertex] = true;
        q.push(startVertex);
        
        cout << "BFS Traversal starting from vertex " << startVertex << ": ";

        while (!q.empty()) {
            // Dequeue a vertex from queue and print it
            int u = q.front();
            q.pop();
            cout << u << " ";

            // Get all adjacent vertices of the dequeued vertex u
            // If an adjacent vertex has not been visited, mark it visited and enqueue it
            for (int v : adjList[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }
        cout << endl;
    }
};

int main() {
    // Example Graph (V=7): 0-1, 0-2, 1-3, 1-4, 2-5, 2-6
    GraphBFS g(7);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 6);

    cout << "BFS Traversal" << endl;
    g.BFS(0);
    cout << "\nBFS starting from vertex 4" << endl;
    g.BFS(4);

    return 0;
}