class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        // make graph
        vector<vector<pair<int, int>>> adj(points.size());
        for (int u = 0; u < points.size(); u++) {
            for (int v = u + 1; v < points.size(); v++) {
                int dis = abs(points[u][0] - points[v][0]) +
                          abs(points[u][1] - points[v][1]);
                adj[u].push_back({v, dis});
                adj[v].push_back({u, dis});
            }
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;
        vector<int> visited(points.size(), 0);
        int finalcost = 0;
        int count = 0;

        pq.push({0, 0}); // {cost, node}

        while (!pq.empty() && count < points.size()) {
            auto [weight, node] = pq.top();
            pq.pop();

            if (visited[node])
                continue;

            visited[node] = 1;
            finalcost += weight;
            count++;

            for (auto& ele : adj[node]) {
                if (!visited[ele.first]) {
                    pq.push({ele.second, ele.first});
                }
            }
        }
        return finalcost;
    }
};