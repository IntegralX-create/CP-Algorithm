#include <bits/stdc++.h>
using namespace std;
 
#define endl '\n'
 
using ld = long double;
using pii = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vi>;
using vpii = vector<pii>;
 
const int MOD = 1e9 + 7; // 998244353
const int INF = 1e9;
 
int n,m;
vector<vector<char>> g;
vvi vis;
vvi dism;
vvi disp;
vector<vpii> par;
 
int dx[4]={1,0,-1,0};
int dy[4]={0,1,0,-1};
 
bool check(int x,int y){
    if(x<n&&x>=0 && y<m&&y>=0 && g[x][y]=='.')return true;
    return false;
}
 
vpii neighbours(pii node){
    vpii nei;
    for(int i=0;i<4;i++){
        int x=node.first+dx[i];
        int y=node.second+dy[i];
        if(check(x,y)==1)nei.push_back({x,y});
    }
    return nei;
}
 
void solve() {
    cin >> n >> m;
    pii st;
    queue<pii> q;
    vpii ex;
    vis.assign(n,vi(m,0));
    dism.assign(n,vi(m,INF));
    disp.assign(n,vi(m,INF));
    par.resize(n,vpii(m));
    
    g.resize(n);
    for(int i=0;i<n;i++){
        g[i].resize(m);
        for(int j=0;j<m;j++){
            cin >> g[i][j];
            if(g[i][j]=='M'){
                dism[i][j]=0;
                q.push({i,j});
            }
            else if(g[i][j]=='A'){
                disp[i][j]=0;
                st.first=i;
                st.second=j;
                if(i==0 or i==n-1 or j==0 or j==m-1)ex.push_back({i,j});
            }
            else if((i==0 or i==n-1 or j==0 or j==m-1)&& g[i][j]!='#'){
                ex.push_back({i,j});
            }
        }
    }
    par[st.first][st.second]={-1,-1};
    while(!q.empty()){
        pii cur=q.front();
        q.pop();
        for(auto v:neighbours(cur)){
            if(!vis[v.first][v.second]){
                vis[v.first][v.second]=1;
                dism[v.first][v.second]=dism[cur.first][cur.second]+1;
                q.push(v);
            }
        }
    }
    vis.assign(n,vi(m,0));
    q.push(st);
    while(!q.empty()){
        pii c=q.front();
        q.pop();
        for(auto v:neighbours(c)){
            if(!vis[v.first][v.second]){
                vis[v.first][v.second]=1;
                disp[v.first][v.second]=disp[c.first][c.second]+1;
                par[v.first][v.second]=c;
                q.push(v);
            }
        }
    }
    
    int d=INF;
    pii ans={INF,INF};
    for(auto v:ex){
        if(dism[v.first][v.second]>disp[v.first][v.second]){
            ans=v;
            d=disp[v.first][v.second];
        }
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         cout << dism[i][j] << '\t';
    //     }
    //     cout << endl;
    // }
    //cout << ans.first << " " << ans.second<<endl;
    if(d==INF){
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    cout << d << endl;
    pii now=ans;
    vpii path;
    path.push_back(ans);
    while(par[now.first][now.second]!=make_pair(-1,-1)){
        path.push_back(par[now.first][now.second]);
        now=par[now.first][now.second];
    }
    reverse(path.begin(),path.end());
    string a="";
    for(int i=1;i<path.size();i++){
        if(path[i].first>path[i-1].first and path[i].second==path[i-1].second)a+='D';
        else if(path[i].first<path[i-1].first and path[i].second==path[i-1].second)a+='U';
        else if(path[i].second<path[i-1].second and path[i].first==path[i-1].first)a+='L';
        else if(path[i].second>path[i-1].second and path[i].first==path[i-1].first)a+='R';
    }
    cout << a << endl;    
}
 
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
   // cin >> t; 
    while (t--) {
        solve();
    }
 
    return 0;
}
