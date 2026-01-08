#include<iostream>
#include<vector>
#include<queue>
#include<list>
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
        l[u].push_back(v);
        l[v].push_back(u);
    }

    bool isCycleUndirDFS(int src, int par, vector<bool> &vis) {
        vis[src] = true;
        list<int> &neighbours = l[src];  // use reference

        for (int v : neighbours) {
            if (!vis[v]) {
                if (isCycleUndirDFS(v, src, vis)) {
                    return true;
                }
            } else if (v != par) {
                return true;  // cycle found
            }
        }
        return false;
    }
    
    bool isCycle() {
        vector<bool> vis(V, false);  // FIXED: no & here

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (isCycleUndirDFS(i, -1, vis)) {
                    return true;
                }
            }
        }
        return false;
    }
};

int main() {
    Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(0, 3);
    g.addEdge(1, 2);
    g.addEdge(3, 4);

    cout << g.isCycle() << endl;  // should print 1 (true)
    return 0;
}
