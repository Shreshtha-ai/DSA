
#include<bits/stdc++.h>
using namespace std;

void computer_infection(vector<int> adj[], int start, int V) {

    vector<int> vis(V, 0);
    queue<int> q;

    vis[start] = 1;
    q.push(start);

    int time = 0;

    while(!q.empty()) {

        int size = q.size();

        cout << "Time " << time << ": ";

        for(int i = 0; i < size; i++) {

            int node = q.front();
            q.pop();

            cout << char(node + 'A') << " ";

            for(int adjNode : adj[node]) {

                if(!vis[adjNode]) {
                    vis[adjNode] = 1;
                    q.push(adjNode);
                }
            }
        }

        cout << endl;
        time++;
    }

    cout << "Total time steps: " << time - 1;
}

int main() {

    int V = 9;
    vector<int> adj[V];

    // Undirected graph
    adj[0] = {1, 2};       // A
    adj[1] = {0, 2, 3, 4}; // B
    adj[2] = {0, 1, 5};    // C
    adj[3] = {1, 4};       // D
    adj[4] = {1, 3};       // E
    adj[5] = {2, 6, 7};    // F
    adj[6] = {5, 7, 8};    // G
    adj[7] = {5, 6, 8};    // H
    adj[8] = {6, 7};       // I

    computer_infection(adj, 0, V);

    return 0;
}
