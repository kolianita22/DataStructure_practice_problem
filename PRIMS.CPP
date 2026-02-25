#include <iostream>
using namespace std;
class Prime
{
public:
    void cost();
};
void Prime::cost()
{
    int a, b, u, n, v, i, j, ne = 1;
    int visited[10] = {0}, m, mincost = 0, cost[10][10];
    cout << "Enter the number of node:";
    cin >> n;
    cout << "Enter Ajecent matrix :\n";
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            cin >> cost[i][j];
            if (cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }
    visited[1] = 1;
    cout << "\n";
    while (ne < n)
    {
        for (i = 1, m = 999; i <= n; i++)
            for (j = 1; j <= n; j++)
                if (cost[i][j] < m)
                    if (visited[i] == 0)
                        continue;
                    else
                    {
                        m = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
        if (visited[u] == 0 || visited[v] == 0)
        {
            cout << "\n"
                 << ne++ << "edge";
            cout << "(" << a << "," << b << ")" << "=";
            cout << m;
            mincost = mincost += m;
            visited[b] = 1;
        }
        cost[a][b] = cost[b][a] = 99;
    }
    cout << "\n minimum cost=" << mincost;
}
int main()
{
    Prime p;
    p.cost();
    return 0;
}