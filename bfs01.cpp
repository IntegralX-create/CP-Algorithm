/*

    if edge weight is 0 or 1 :
    can use this to find shortest path
    01bfs
    TC(node + edges)
    
*/
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

using ld = long double;
using pii = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vi>;
using vpii = vector<pii>;

const int MOD = 1e9 + 7; // 998244353
const int INF = 1e18;

int n,m;
vector<vpii> g;
vi vis;
vi dis;

void bfs01(int sc_node){
    dis[sc_node]=0;
    deque<int> dq;
    dq.push_front(sc_node);
    while(!dq.empty()){
        int cur=dq.front();
        dq.pop_front();
        
        if(vis[cur])continue;
        vis[cur]=1;
        
        for(auto [v,wt] : g[cur]){
            if(dis[v]>dis[cur]+wt){
                dis[v]=dis[cur]+wt;
                if(wt==0)dq.push_front(v);
                else dq.push_back(v);
            }
        }
    }
}

void solve() {
    cin >> n >> m;
    g.clear();
    g.resize(n+1);
    vis.assign(n+1,0);
    dis.assign(n+1,INF);
    for(int i=0;i<m;i++){
        int a,b,c;
        cin >> a >> b >> c;
        g[a].push_back({b,c});
        g[b].push_back({a,c});
    }
    bfs01(1);
    
    for(int i=1;i<=n;i++){
        cout << i << " : " << dis[i] << endl;
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    //cin >> t; 
    while (t--) {
        solve();
    }

    return 0;
}
