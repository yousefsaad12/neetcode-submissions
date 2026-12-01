class Solution {
public:
    bool dfs(vector<vector<int>>& graph,  vector<bool> & visited, int curr, int prev)
    {
        if(visited[curr] == true)
            return false;

        visited[curr] = true;

        for(auto & it : graph[curr])
        {
            if(prev == it)
                continue;

            if(!dfs(graph, visited, it, curr))
                return false;
        }

        return true;
    }

    bool validTree(int n, vector<vector<int>>& edges) {

        vector<vector<int>> graph(n);
        vector<bool>visited(n, false);

        for(int i = 0; i < edges.size(); i++)
            graph[edges[i][0]].push_back(edges[i][1]);

        if(!dfs(graph, visited, 0, -1))
            return false;

        for(int i = 0; i < n; i++)
            if(!visited[i])
                return false;


        return true;
    }
};
