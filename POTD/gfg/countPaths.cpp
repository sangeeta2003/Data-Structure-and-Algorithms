class Solution {
    int MOD = 1e9 + 7;

  public:
    int countPaths(vector<vector<int>> &adj, int u, int v) {
      // code here
      int n = adj.size();
      vector<int> indegree(n, 0);
      vector<int> paths(n, 0);
      paths[v] = 1;
      vector<int> topo;
      queue<int> q;

      for (auto &adjList : adj) {
        for (int &node : adjList) {
          indegree[node]++;
        }
      }

      for (int i = 0; i < n; ++i) {
        if (indegree[i] == 0)
          q.push(i);
      }

      while (!q.empty()) {
        int node = q.front();
        q.pop();
        topo.push_back(node);
        for (int adjNode : adj[node]) {
          indegree[adjNode]--;
          if (indegree[adjNode] == 0)
            q.push(adjNode);
        }
      }

      for (int i = topo.size() - 1; i >= 0; --i) {
        int node = topo[i];
        if (node == v)
          continue;
        for (int next : adj[node]) {
          paths[node] = (paths[next] * 1LL + paths[node] * 1LL) % MOD;
        }
      }
      return paths[u];
    }
};