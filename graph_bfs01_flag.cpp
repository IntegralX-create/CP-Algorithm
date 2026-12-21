#include<bits/stdc++.h>
using namespace std;

using pii=pair<int,int>;
using state=pair<int,int>;
#define F first
#define S second
const int INF = 1e9;
/*
5 7
S # # # # # E
. # # # # # .
. . . . . . .
# # # # # # #
# # # F # # #
*/
int n,m;
vector<vector<char>> g;
vector<vector<int>> vis;
vector<vector<int>> dis;

int dx[4]={1,0,-1,0};
int dy[4]={0,1,0,-1};

bool check(int x,int y){
    if(x<n&&x>=0 && y<m&&y>=0)return true;
    return false;
}

vector<pair<state,int>> neighbours(pii node){
    vector<pair<state,int>> nei;
    for(int dir=0;dir<4;dir++){
        int x=node.F+dx[dir];
        int y=node.S+dy[dir];
        
        if(check(x,y)==1){
            int cst=0;
            if(g[x][y]=='#')cst=1;
            nei.push_back({{x,y},cst});
        }
    }
    
    return nei;
}

void bfs01(state sc){
    vis.assign(n,vector<int>(m,0));                    
    dis.assign(n,vector<int>(m,INF));
    dis[sc.F][sc.S]=0;
    
    deque<state> dq;
    dq.push_front(sc);
    
    while(!dq.empty()){
        state cur=dq.front();
        dq.pop_front();
        
        if(vis[cur.F][cur.S])continue;
        vis[cur.F][cur.S]=1;
        for(auto [v,wt]:neighbours(cur)){
            if(dis[v.F][v.S]>dis[cur.F][cur.S]+wt){
                dis[v.F][v.S]=dis[cur.F][cur.S]+wt;
                if(wt==0){
                    dq.push_front(v);
                }
                else{
                    dq.push_back(v);
                }
            }
        }
    }
}

void solve(){
    cin >> n >> m;
    g.resize(n);
    pii st,en,flag;
    for(int i=0;i<n;i++){
        g[i].resize(m);
        for(int j=0;j<m;j++){
            cin >> g[i][j];
            if(g[i][j]=='S'){
                st={i,j};
            }else if(g[i][j]=='F'){
                flag={i,j};
            }
            else if(g[i][j]=='E'){
                en={i,j};
            }
        }
    }
    
    
    
    bfs01(st);
    auto distst=dis;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << distst[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
    bfs01(en);
    auto disten=dis;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << disten[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
    bfs01(flag);
    auto distflag=dis;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << distflag[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
    
    int ans=INF;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int cur=distst[i][j] + distflag[i][j] + disten[i][j];
            if(g[i][j]=='#')cur-=2;
            ans=min(ans,cur);
        }
    }
    cout << ans << endl;
}

signed main(){
    int t=1;
    //cin >> t;
    while(t--){
        solve();
    }
    return 0;
}
