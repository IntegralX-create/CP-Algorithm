// Djikstra Algorithm
//TC((v+e)logv)
#include <bits/stdc++.h>
using namespace std;
template<typename T>
using min_pq=priority_queue<T,vector<T>,greater<T>>;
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

void djikstra(int sc_node){
    vis.assign(n+1,0);
    dis.assign(n+1,INF);
    dis[sc_node]=0;
    min_pq<pii> pq;                    //min_pq is template at line 5,6
    pq.push({0,sc_node});
    while(!pq.empty()){
        auto [_,cur]=pq.top();          //Deconstructing the pair
        pq.pop();
        
        if(vis[cur]==1)continue;
        vis[cur]=1;
        for(auto [v,wt]:g[cur]){
            if(dis[v]>dis[cur]+wt){      //Edge Relaxation
                dis[v]=dis[cur]+wt; 
                pq.push({dis[v],v});
            }
        }
    }
}

void solve() {
    cin >> n >> m;
    g.clear() // For multiple testcases
    g.resize(n+1);
    for(int i=0;i<m;i++){
        int a , b ,c ;
        cin >> a >> b >> c;
        g[a].push_back({b,c}); 
        g[b].push_back({a,c}); 
    }
    djikstra(1);
    for(int i=1;i<=n;i++){
        cout << i << " : "<<dis[i]<<endl;
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
//    cin >> t; 
    while (t--) {
        solve();
    }

    return 0;
}
