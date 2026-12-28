// Leetcode 1254
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    // Suppose DFS starts at an interior cell and follows this order:
    // 1. It visits some interior cells.
    // 2. It reaches a boundary cell and returns false.
    // 3. The false result immediately exits the current recursive call.
    // 4. The other neighbors of that call are never explored. They may include cells that are still unvisited.
    // Now your outer loop encounters one of those unvisited cells and starts a new DFS.

    // That new DFS may explore only a portion of the original island before hitting another boundary and returning false again. If it returns false, you still don't increment the count — you're right about that.

    // However, the bigger issue is that your DFS does not guarantee that all cells in the island are visited. This can cause repeated exploration and, depending on the traversal structure, incorrect classification of remaining portions.
    bool dfs(vector<vector<int>>& grid, int i, int j, set<pair<int, int>>& vis){
        int m = grid.size();
        int n = grid[0].size();
        int dx[] = {0, 0, -1, +1};
        int dy[] = {-1, +1, 0, 0};
        bool closed = true;
        if(i == 0 || i == m-1 || j == 0 || j == n-1) closed = false;
        for(int x = 0; x<4; x++){
            int nr = i + dx[x];
            int nc = j + dy[x];
            if(nr >= 0 && nr <= m-1 && nc >= 0 && nc <= n-1 && !vis.count({nr, nc}) && grid[nr][nc] == 0){
                vis.insert({nr, nc});
                if(!dfs(grid, nr, nc, vis)) closed = false;
            }
        }
        return closed;
    }
    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        set<pair<int, int>> vis;
        int cnt = 0;
        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(i == 0 || i == m-1 || j == 0 || j == n-1) continue;
                if(grid[i][j] == 1) continue;
                else{ // grid[i][j] == 0
                    if(!vis.count({i, j})){
                        vis.insert({i, j});
                        if(dfs(grid, i, j, vis)) cnt++;
                    }
                }
            }
        }
        return cnt;
    }
};
int main(){

}