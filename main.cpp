#include "dijkstra.h"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    cout << "Program shuru hua" << endl;
    
    int n = 8;
    vector<vector<pair<int,int>>> adj(n);
    
    // 0=Ghar, 1=GulshanChowrangi, 2=Johar, 3=DrighRoad, 4=HafizSweets, 5=Quaidabad, 6=ShahLatif, 7=FAST
    
    adj[0].push_back({1, 4});   adj[1].push_back({0, 4});
    adj[1].push_back({2, 5});   adj[2].push_back({1, 5});
    adj[2].push_back({3, 5});   adj[3].push_back({2, 5});
    adj[1].push_back({3, 7});   adj[3].push_back({1, 7});
    adj[3].push_back({4, 8});   adj[4].push_back({3, 8});
    adj[4].push_back({5, 4});   adj[5].push_back({4, 4});
    adj[5].push_back({6, 8});   adj[6].push_back({5, 8});
    adj[6].push_back({7, 1});   adj[7].push_back({6, 1});
    adj[5].push_back({7, 7});   adj[7].push_back({5, 7});
    
    cout << "Dijkstra call karne se pehle" << endl;
    dijkstra(0, adj, n);
    cout << "Dijkstra ke baad" << endl;
    
    return 0;
}