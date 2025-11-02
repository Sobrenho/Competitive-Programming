#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

#define MAX 10007

int nVertices, nEdges;
vector<pair<int, int>> edges[MAX];

int inicio;

int dfs(int u, int p)
{
    if (u != p && u == inicio) return 0; //q edgecase é esse?
    for (auto [v, dist] : edges[u])
    {
        if (v == p) continue; //não voltar pra onde veio
        int value = dfs(v, u);
        if (value != -1) return value + dist;
    }
    return -1;
}

int main()
{
    ios::sync_with_stdio(false);
    while (cin >> nVertices >> nEdges)
    {
        for (int i = 0; i < nEdges; i++)
        {
            int u, v, d;
            cin >> u >> v >> d;
            edges[u].push_back({v, d});
            edges[v].push_back({u, d});
        }
        int nQueries;
        cin >> nQueries;
        for (int i = 0; i < nQueries; i++)
        {
            int bodyLength;
            cin >> inicio >> bodyLength;
            int result = dfs(inicio, inicio);
            cout << result << '\n';
        }
    }

}