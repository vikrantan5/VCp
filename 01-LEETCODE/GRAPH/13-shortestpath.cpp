#include <iostream>
#include <queue>
#include <list>
#include <unordered_set>
#include<climits>
using namespace std;

vector<list<int>> graph;
unordered_set<int> visited;

void add_edge(int src, int dest, bool bi_dir = true)
{
    graph[src].push_back(dest);
    if (bi_dir)
    {
        graph[dest].push_back(src);
    }
}

void bfs(int curr, vector<int>& dist)
{
    queue<int> q;

 
    q.push(curr);
    visited.insert(curr);
    dist[curr] = 0;

    while (!q.empty())
    {
        int temp = q.front();
        q.pop();
        for (auto ele : graph[temp])
        {
            if (!visited.count(ele))
            {
                q.push(ele);
                visited.insert(ele);
                dist[ele] = dist[temp]+1;
            }
        }
    }
}

int main()
{

    int v;
    cin >> v;
    graph.resize(v, list<int>());
    int e;
    cin >> e;

    while (e--)
    {
        int s, d;
        cin >> s >> d;
        add_edge(s, d);
    }

    vector<int> dist;

       dist.resize(v ,INT_MAX);
    int s;
    cin >> s;
    bfs(s, dist);

    for (int i = 0; i < dist.size(); i++)
    {
        cout << dist[i] << " ";
    }
}