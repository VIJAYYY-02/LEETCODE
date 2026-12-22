class Solution {
public:
    void dfs_visit(vector<int> adj[], vector<int>& visited, int i)
    {
        visited[i] = 1;
        for(int j=0; j<adj[i].size(); j++)
        {
            if(visited[adj[i][j]] == 0)
            {
                dfs_visit(adj, visited, adj[i][j]);
            }
        }
    }

    int dfs(vector<int> adj[], int v)
    {
        vector<int> visited(v, 0);
        int c = 0;
        for(int i=0; i<v; i++)
        {
            if(visited[i] == 0)
            {
                c++;
                dfs_visit(adj, visited, i);
            }
        }
        return c;
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int v = isConnected.size();
        vector<int> adj[200];   
        for(int i=0; i<v; i++)
        {
            for(int j=0; j<v; j++)
            {
                if(isConnected[i][j] == 1 && i != j)
                    adj[i].push_back(j);
            }
        }
        return dfs(adj, v);
    }
};