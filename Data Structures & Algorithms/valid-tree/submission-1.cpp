class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n);
        vector<int>indegree(n, 0);

        for(int i = 0; i < edges.size(); i++)
        {
            graph[edges[i][0]].push_back(edges[i][1]);
            indegree[edges[i][1]]++;
        }

        for(int i = 0; i < n; i++)
            if(indegree[i] >= 2)
                return false;
        
        return true;
    }
};
