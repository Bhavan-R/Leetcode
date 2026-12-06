class Solution {
public:
    vector<long long> minTimeMaxPower(int n, vector<vector<int>>& edges, int power, vector<int>& cost, int source, int target) {
        vector <vector<pair<int, int>>> adj(n);
        for (const auto & edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int t = edge[2];

            adj[u].push_back({v, t});
        }

        long long INF = 1e18;

        vector <vector<long long>> dist (n, vector< long long> (power + 1, INF));

        priority_queue<tuple<long long, int , int>, 
            vector<tuple<long long, int ,int>>,
            greater <tuple< long long, int , int>>> pq;

        dist[source][power] = 0;
        pq.push ({0, source, power});

        while (!pq.empty()) {
            auto [curr_time, u, p] = pq.top();
            pq.pop();

            if (curr_time > dist[u][p]) continue;
            if (p < cost[u]) continue;

            int next_p = p - cost[u];

            for (const auto& neighbor : adj[u]) {
                int v = neighbor.first;
                int t = neighbor.second;

                if (curr_time + t < dist[v][next_p]) {
                    dist[v][next_p] = curr_time + t;
                    pq.push({curr_time + t, v, next_p});
                }
            }
        }

        long long min_time  =INF;
        int max_rem_power = -1;

        for (int p = 0; p <= power ; ++p) {
            if (dist[target][p] < min_time) {
                min_time = dist[target][p];
                max_rem_power = p;
            } else if (dist[target][p] == min_time && min_time != INF) {
                max_rem_power = max (max_rem_power, p);
            }
        }

        if (min_time == INF) {
            return {-1, -1};
        }
        return {min_time, (long long) max_rem_power};
    }
};