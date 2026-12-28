// Minimum Spanning Tree (MST) is a subset of the edges of a connected, edge-weighted undirected graph that connects all the vertices together, without any cycles and with the minimum possible total edge weight.
// It can be solved using Prim's algorithm or Kruskal's algorithm.
// It contains N-1 edges where N is the number of vertices in the graph and N vertices. It is a tree that spans all the vertices in the graph and has the minimum total edge weight among all possible spanning trees of the graph.

// Using Prim's algorithm:
// 1) Take out an element from queue and mark them as visited if it is unvisited.
// 2) Take the adjacent nodes and add them to the priority queue if they are unvisited.
// 3) Repeat the above steps until all the nodes are visited.
// 4) Parent array is only needed for construction of MST and not for finding the weight of MST. So, we can skip it if we only want to find the weight of MST.
// Intuition: Greedy algorithm.
// TC O(E logE), SC = O(E) 
#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int spanningTree(int V, vector<vector<int>>& edges) {
        int m = edges.size();
        vector<vector<pair<int, int>>> graph(V);
        for(int i = 0; i<m; i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];
            graph[u].push_back({v, w});
            graph[v].push_back({u, w});
        }
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
        pq.push({0, {0, -1}});
        vector<int> visited(V, 0);
        int sum = 0;
        vector<vector<int>> MST;
        // Distance, node, parent
        // We can use pair<int, int> if we don't want MST, if we just want sum of MST.
        while(! pq.empty()){
            int dist = pq.top().first;
            int node = pq.top().second.first;
            int parent = pq.top().second.second;
            pq.pop();
            if(visited[node] == 1) continue;
            // if not visited then 
            // Only visit the node here because we want to add the edge to MST only when we visit the node for the first time.
            visited[node] = 1;
            MST.push_back({parent, node}); // Insert edge into MST
            sum += dist;
            for(auto x: graph[node]){
                // x.first = node
                // x.second = weight
                if(! visited[x.first]){
                    pq.push({x.second, {x.first, node}});
                }
            }
        }
        return sum;
    }
};
int main(){
    
    return 0;
}