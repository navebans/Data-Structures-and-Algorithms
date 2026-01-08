#include <iostream>
#include <vector>
#include <queue>
#include <list>
#include <stack>
using namespace std;

class Graph {
    int V;
    list<int> *l;

public:
    Graph(int v) {
        this->V = v;
        l = new list<int>[V];
    }

    void addEdge(int u, int v) {
        l[u].push_back(v); // directed edge
    }

    void topoSort() {
        vector<int> res;

        // Step 1: Calculate indegree of each node
        vector<int> indegree(V, 0);
        for (int u = 0; u < V; u++) {
            for (int v : l[u]) {
                indegree[v]++;
            }
        }

        // Step 2: Push all nodes with indegree 0 into queue
        queue<int> q;
        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        // Step 3: Kahn’s Algorithm
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            res.push_back(curr);

            for (int neighbor : l[curr]) {
                indegree[neighbor]--;
                if (indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // Step 4: Print the result
        for (int i : res) {
            cout << i << " ";
        }
        cout << endl;
    }
};

int main(){
    Graph g(6);
    g.addEdge(3, 1);
    g.addEdge(2, 3);
    g.addEdge(4, 0);
    g.addEdge(4, 1);
    g.addEdge(5, 0);
    g.addEdge(5, 2);
    g.topoSort();  
    return 0;
}