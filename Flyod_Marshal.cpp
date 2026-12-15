//Flyod Marshall
//TC(v^3)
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
const int INF = 100;

int dist[1010][1010];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j)dist[i][j]=0;
            else dist[i][j]=INF;
        }
    }
    
    for(int i=0;i<m;i++){
        int a,b,c;
        cin >> a>> b>>c;
        dist[a][b]=c;
    }
    
    for(int k=1;k<=n;k++)
    for(int i=1;i<=n;i++)
    for(int j=1;j<=n;j++)
    dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout << dist[i][j]<<"\t";
        }
        cout << endl ;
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
