#include <vector>
#include <cmath>
#include <climits>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        int total_cost = 0;
        int connected_count = 0;
        
        vector<int> min_dist(n, INT_MAX);
        vector<bool> in_mst(n, false);
        
        min_dist[0] = 0;
        
        for (int step = 0; step < n; ++step) {
            int curr_node = -1;
            int curr_min = INT_MAX;
            
            for (int i = 0; i < n; ++i) {
                if (!in_mst[i] && min_dist[i] < curr_min) {
                    curr_min = min_dist[i];
                    curr_node = i;
                }
            }
            
            total_cost += curr_min;
            in_mst[curr_node] = true;
            
            for (int next_node = 0; next_node < n; ++next_node) {
                if (!in_mst[next_node]) {
                    int dist = abs(points[curr_node][0] - points[next_node][0]) + 
                               abs(points[curr_node][1] - points[next_node][1]);
                    if (dist < min_dist[next_node]) {
                        min_dist[next_node] = dist;
                    }
                }
            }
        }
        
        return total_cost;
    }
};