#include <iostream>
#include <climits>
using namespace std;
#define V 4
int graph[V][V] = {
    {0, 2, 4, 0},
    {2, 0, 1, 7},
    {4, 1, 0, 3},
    {0, 7, 3, 0}
};
int findMin(int dist[], bool visited[])
{
    int min = INT_MAX;
    int index = -1;

    for(int i = 0; i < V; i++)
    {
        if(visited[i] == false && dist[i] < min)
        {
            min = dist[i];
            index = i;
        }
    }

    return index;
}
void dijkstra(int source)
{
    int dist[V];
    bool visited[V];
    for(int i = 0; i < V; i++)
    {
        dist[i] = INT_MAX;
        visited[i] = false;
    }
    dist[source] = 0;
    for(int i = 0; i < V - 1; i++)
    {
        int u = findMin(dist, visited);
        if(u == -1)
            break;
        visited[u] = true;
        for(int v = 0; v < V; v++)
        {
            if(visited[v] == false &&
               graph[u][v] != 0 &&
               dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
    for(int i = 0; i < V; i++)
    {
        cout << "Distance to " << i << " = " << dist[i] << endl;
    }
}
int main()
{
    dijkstra(0);

    return 0;
}