#include <iostream>
using namespace std;


//using structure
#include <iostream>
using namespace std;

#define INF 99999

struct Edge
{
    int u, v, w;
};

int main()
{
    int V = 4;
    int E = 5;

    Edge edges[5] = {
        {0, 1, 1},
        {1, 3, -2},
        {3, 2, -2},
        {2, 1, -2},
        {0, 3, 4}
    };

    int dist[4];

    // Initialize distances
    for(int i = 0; i < V; i++)
        dist[i] = INF;

    dist[0] = 0;

    // Relax edges V-1 times
    for(int i = 1; i <= V-1; i++)
    {
        for(int j = 0; j < E; j++)
        {
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].w;

            if(dist[u] != INF &&
               dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check negative weight cycle
    for(int j = 0; j < E; j++)
    {
        int u = edges[j].u;
        int v = edges[j].v;
        int w = edges[j].w;

        if(dist[u] != INF &&
           dist[u] + w < dist[v])
        {
            cout << "Negative weight cycle exists";
            return 0;
        }
    }

    cout << "No negative weight cycle exists";

    return 0;
}




//using 3 arrays
int main() {
    int V, E, source;
    int u[100], v[100], w[100], dist[100];
    cout << "Enter vertices and edges: ";
    cin >> V >> E;
    cout << "Enter source, destination, weight:\n";
    for (int i = 0; i < E; i++)
        cin >> u[i] >> v[i] >> w[i];
    cout << "Enter source vertex: ";
    cin >> source;
    for (int i = 0; i < V; i++)
        dist[i] = 99999;   // means infinity
    dist[source] = 0;
    // relax all edges V-1 times
    for (int i = 1; i < V; i++)
        for (int j = 0; j < E; j++)
            if (dist[u[j]] != 99999 && dist[u[j]] + w[j] < dist[v[j]])
                dist[v[j]] = dist[u[j]] + w[j];

    // check for negative cycle
    for (int j = 0; j < E; j++)
        if (dist[u[j]] != 99999 && dist[u[j]] + w[j] < dist[v[j]]) {
            cout << "Negative cycle found";
            return 0;
        }
    cout << "Vertex  Distance\n";
    for (int i = 0; i < V; i++)
        cout << i << "       " << dist[i] << "\n";

    return 0;
}