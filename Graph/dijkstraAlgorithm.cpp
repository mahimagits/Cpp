#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Edge{
public:
    int V;
    int wt;

    Edge(int V, int wt){
        this -> V = V;
        this -> wt = wt;
    }
};

void dijkstra(int src, vector<vector<Edge>> g, int V){
    vector<int> dist(V, INT_FAST32_MAX);
    dist[src] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>> > pq;
    pq.push({dist[src], src});

    while(!pq.empty()){
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if(d > dist[u]) continue;
        for(Edge e : g[u]){
            if(dist[e.V] > dist[u] + e.wt){
                dist[e.V] = dist[u] + e.wt;
                pq.push({dist[e.V], e.V});
            }
        }
    }
    for(int i : dist){
        cout << i << " ";
    }
    cout << endl;
}

int main(){
    int V = 6;
    vector<vector<Edge>> g(V);
    g[0].push_back(Edge(1, 2));
    g[0].push_back(Edge(2, 4));
    g[1].push_back(Edge(2, 1));
    g[1].push_back(Edge(3, 7));
    g[2].push_back(Edge(4, 3));
    g[3].push_back(Edge(5, 1));
    g[4].push_back(Edge(3, 2));
    g[4].push_back(Edge(5, 5));

    dijkstra(0, g, V);

    return 0;
}