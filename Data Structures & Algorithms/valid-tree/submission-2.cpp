class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        
        if(edges.size() >= n)
            return false;

        vector<vector<int>> graph(n);
        vector<int>visited(n, -1);
        vector<int>indegree(n, 0);

        for(int i = 0; i < edges.size(); i++)
        {
            graph[edges[i][0]].push_back(edges[i][1]);
            indegree[edges[i][1]]++;
        }

        queue<int>q;
        
        for(int i = 0; i < n; i++)
        {
            if(indegree[i] == 0)
                q.push(i);
        }


        while(!q.empty())
        {
            int curr = q.front();
            q.pop();

            for(auto it : graph[curr])
            {
                if(visited[curr] == -1)
                {
                    q.push(it);
                    visited[it]++;
                }
            }

        }

        for(int i = 0; i < n; i++)
            if(visited[i] > 0)
                return false;
                
        return true;
    }
};
