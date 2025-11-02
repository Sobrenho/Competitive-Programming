#include <bits/stdc++.h>
#define MAX_N 107
#define MAX_PERMUTATION 0b10000000000
#define INF 100000000
using namespace std;

int n;
char letter[MAX_N][MAX_N];
char letterOriginal[MAX_N][MAX_N];

int upperAllowedMask = 0;

int dist[MAX_N][MAX_N];
bool locked[MAX_N][MAX_N];
int deltaI[] = {1, -1, 0,  0};
int deltaJ[] = {0,  0, 1, -1};

int charToInt(char ch)
{
    ch = tolower(ch);
    return ch - 'a';
}

bool isUpperAllowed(char ch)
{
    int i = charToInt(ch);
    return upperAllowedMask & (1 << i);
}

bool isAllowed(char ch)
{
    if (isupper(ch)) return isUpperAllowed(ch);
    return !isUpperAllowed(ch);
}

bool isValidPosition(int i, int j)
{
    return letter[i][j] != 0;
}

pair<bool, int> compute()
{
    if (!isAllowed(letter[1][1])) return {false, 0};
    if (!isAllowed(letter[n-1][n-1])) return {false, 0};

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            letter[i][j] = letterOriginal[i][j];
            if (!isAllowed(letter[i][j]))
            {
                letter[i][j] = 0;
            }
            dist[i][j] = INF;
            locked[i][j] = false;
        }
    }

    queue<pair<int, int>> toVisit;
    toVisit.push({1, 1});
    dist[1][1] = 1;

    while (!toVisit.empty())
    {
        int i = toVisit.front().first;
        int j = toVisit.front().second;
        toVisit.pop();

        locked[i][j] = true;

        if (i == n && j == n) return {true, dist[n][n]};

        for (int k = 0; k < 4; k++)
        {
            int i_ = i + deltaI[k];
            int j_ = j + deltaJ[k];

            if (!isValidPosition(i_, j_)) continue;
            if (locked[i_][j_]) continue;

            dist[i_][j_] = min(dist[i_][j_], dist[i][j] + 1);
            toVisit.push({i_, j_});
        }
    }

    return {locked[n][n], dist[n][n]};
}

int main()
{
    ios::sync_with_stdio(false);
    cin >> skipws;
    while (cin >> n)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                cin >> letterOriginal[i][j];
            }
        }

        int minDist = INF;
        bool found = false;
        for (upperAllowedMask = 0; upperAllowedMask < MAX_PERMUTATION; upperAllowedMask++)
        {
            auto [reached, distanceToThere] = compute();
            if (!reached) continue;
            found = true;
            if (distanceToThere < minDist)
            {
                minDist = distanceToThere;
            }
        }

        cout << (found ? minDist : -1) << '\n';
    }
}