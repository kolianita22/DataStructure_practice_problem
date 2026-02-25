#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAX = 10;
int root[MAX];
const int edges = 5, nodes = 4;
pair<long long, pair<int, int>> p[MAX];
int parent(int a)
{
    while (root[a] != a)
    {
        root[a] = root[root[a]];
        a = root[a];
    }
    return a;
}
void unionfind(int a, int b)
{
    int d = parent(a);
    int e = parent(b);
    root[d] = root[e];
}
long long kruskal()
{
    long long cost, mincost = 0;
    int a, b;
    for (int i = 0; i < edges; ++i)
    {
        a = p[i].second.first;
        b = p[i].second.second;
        cost = p[i].first;
        if (parent(a) != parent(b))
        {
            mincost += cost;
            unionfind(a, b);
        }
    }
    return mincost;
}
int main()
{
    long long weight, mincost, cost;
    for (int i = 0; i < MAX; ++i)
    {
        root[i] = i;
    }
    p[0] = make_pair(10, make_pair(0, 1));
    p[1] = make_pair(18, make_pair(1, 2));
    p[2] = make_pair(13, make_pair(2, 3));
    p[3] = make_pair(21, make_pair(0, 2));
    p[4] = make_pair(22, make_pair(1, 3));
    sort(p, p + edges);
    mincost = kruskal();
    cout << "cost is" << mincost << endl;
    return 0;
}