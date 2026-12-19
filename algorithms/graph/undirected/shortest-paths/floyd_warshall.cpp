#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

struct Edge {
    int to;
    ll weight;
};

vector<vector<ll>> floyd_warshall(int n, const vector<vector<Edge>>& g) {
    vector<vector<ll>> dist(n, vector<ll>(n, INF));

    for (int i = 0; i < n; ++i) {
        dist[i][i] = 0;
        for (const auto& e : g[i]) {
            dist[i][e.to] = min(dist[i][e.to], e.weight);
        }
    }

    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < n; ++i) {
            if (dist[i][k] == INF) continue;

            for (int j = 0; j < n; ++j) {
                if (dist[k][j] == INF) continue;

                ll cand = dist[i][k] + dist[k][j];
                if (cand < dist[i][j]) {
                    dist[i][j] = cand;
                }
            }
        }
    }

    return dist;
}