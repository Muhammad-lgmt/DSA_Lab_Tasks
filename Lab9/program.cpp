#include <iostream>
#include <vector>
#include <queue>

using namespace std;
struct Edge {
    int dest;
    int weight;
};
class WeightedGraph {
private:
    int numVertices;
    vector<vector<Edge>> adjList;
    void dfsHelper(int current, vector<bool>& visited) {
        visited[current] = true;
        cout << char('A' + current) << " ";

        for (size_t i = 0; i < adjList[current].size(); i++) {
            int nextNode = adjList[current][i].dest;
            if (!visited[nextNode]) {
                dfsHelper(nextNode, visited);
            }
        }
    }
public:
    WeightedGraph(int vertices) {
        numVertices = vertices;
        adjList.resize(vertices);
    }
    void addConnection(char uChar, char vChar, int weight) {
        int u = uChar - 'A';
        int v = vChar - 'A';
        if (u >= 0 && u < numVertices && v >= 0 && v < numVertices) {
            adjList[u].push_back({v, weight});
            adjList[v].push_back({u, weight});
        }
    }
    void traverseBFS(char startChar) {
        int start = startChar - 'A';
        vector<bool> visited(numVertices, false);
        queue<int> q;
        visited[start] = true;
        q.push(start);
        while (!q.empty()) {
            int current = q.front();
            q.pop();
            cout << char('A' + current) << " ";

            for (size_t i = 0; i < adjList[current].size(); i++) {
                int nextNode = adjList[current][i].dest;
                if (!visited[nextNode]) {
                    visited[nextNode] = true;
                    q.push(nextNode);
                }
            }
        }
        cout << endl;
    }
    void traverseDFS(char startChar) {
        int start = startChar - 'A';
        vector<bool> visited(numVertices, false);
        dfsHelper(start, visited);
        cout << endl;
    }
};
int main() {
    WeightedGraph g(6);

    g.addConnection('A', 'B', 3);
    g.addConnection('A', 'D', 3);
    g.addConnection('A', 'F', 6);
    g.addConnection('B', 'D', 1);
    g.addConnection('B', 'E', 3);
    g.addConnection('C', 'E', 2);
    g.addConnection('C', 'F', 3);
    g.addConnection('D', 'E', 1);
    g.addConnection('D', 'F', 2);
    g.addConnection('E', 'F', 5);

    cout << "Graph Traversal Results:" << endl;
    cout << "BFS starting from A: ";
    g.traverseBFS('A');
    cout << "DFS starting from A: ";
    g.traverseDFS('A');
    return 0;
}