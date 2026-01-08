#include<iostream>
#include<vector>
#include<queue>
#include<list>
#include<stack>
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
        l[u].push_back(v); //only directed graphs    
    }


    void dfs(int curr, vector<bool> &vis, stack<int> &s) {
        vis[curr] = true;

        for (int v : l[curr]) {
            if (!vis[v]) {
                dfs(v, vis, s);
            }
        }
        s.push(curr); // push after visiting all neighbours
    }

    void topologicalSort() {
        vector<bool> vis(V, false);
        stack<int> s;

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, vis, s);
            }
        }

        // print stack
        while (!s.empty()) {
            cout << s.top() << " ";
            s.pop();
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
    g.addEdge(5, 3);
    g.topologicalSort();  // one possible output: 5 4 2 3 1 0
    return 0;
}