// number of provinces
class Solution {
public:
    void dfs(int v,vector<int> adj[],vector<int>&visited)
    {
        visited[v]=1;
        for(int num:adj[v])
        {
            if(!visited[num])
            {
                dfs(num,adj,visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<int> adj[n];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(isConnected[i][j]==1 && i!=j)
                {
                    adj[j].push_back(i);
                    adj[i].push_back(j);
                }
            }
        }
        vector<int>visited(n,0);
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                ans++;
                dfs(i,adj,visited);
            }
        }
        return ans;
    }
};
// sc - > adjacency list O(N)visited array + O(N)recursion stack space for skewed graph
// tc - > O(n) + O(n+2e)




class Solution {
public:
    void bfs(vector<int> adj[],vector<int> &vis,int v)
    {
        queue<int>q;
        q.push(v);
        vis[v]=1;
        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            for(auto it:adj[node])
            {
                if(!vis[it])
                {
                    q.push(it);
                    vis[it]=1;
                }
            }
        }
    }
    void dfs(vector<int>adj[],vector<int>&vis, int v)
    {
        vis[v]=1;
        for(auto it:adj[v])
        {
            if(!vis[it])
            {
                dfs(adj,vis,it);
            }
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
     
        int n=isConnected.size();
        vector<int> adj[n+1];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(isConnected[i][j])
                {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        //adjacency list is made...
        vector<int> visited(n+1,0);
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                ans++;
                dfs(adj,visited,i);
            }
        }
        return ans;
    }
};