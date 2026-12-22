//01bfs
/*
    Minimum number of walls needed to break to reach from S -> E
    
*/
#include<bits/stdc++.h>
using namespace std;

using pii = pair<int,int>;
using state = pair<int,int>;

#define F first
#define S second

const int INF=1e9;
/*
5 5 
S # . # .
. . . # .
# # # # .
. E . . .

*/

int n,m;
vector<vector<char>> g;
vector<vector<int>> vis;
vector<vector<int>> dis;

int dx[4]={1,0,-1,0};
int dy[4]={0,1,0,-1};

bool check(int x,int y){
    if(x>=0&&x<n && y>=0&&y<m)return true;
    return false;
}

vector<pair<state , int>> neighbours(state node){
    vector<pair<state,int>> nei;
    for(int i=0;i<4;i++){
        int x=node.F+dx[i];
        int y=node.S+dy[i];
        if(check(x,y)==1){
            int cst=0;
            if(g[x][y]=='#')cst=1;
            nei.push_back({{x,y},cst});
        }
    }
    return nei;
}

void bfs01(state st){
    vis.assign(n,vector<int>(m,0));
    dis.assign(n,vector<int>(m,INF));
    deque<state> dq;
    dis[st.F][st.S]=0;
    dq.push_front(st);
    while(!dq.empty()){
        state cur=dq.front();
        dq.pop_front();
        for(auto [v,wt]:neighbours(cur)){
            if(dis[v.F][v.S]>dis[cur.F][cur.S]+wt){
                dis[v.F][v.S]=dis[cur.F][cur.S]+wt;
                if(wt==0){
                    dq.push_front(v);
                }
                else {
                    dq.push_back(v);
                }
            }
        }
    }
    
}

void solve(){
    cin >> n >> m;
    g.resize(n);
    state st,en;
    
    for(int i=0;i<n;i++){
        g[i].resize(m);
        for(int j=0;j<m;j++){
            cin >> g[i][j];
            if(g[i][j]=='S'){
                st={i,j};
            }
            else if(g[i][j]=='E'){
                en={i,j};
            }
        }
    }
    
    bfs01(st);
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << dis[i][j]<<"\t";
        }
        cout << endl;
    }
    
    cout << endl;
    cout << dis[en.F][en.S]<< endl;
    
    

}

signed main(){
    int t=1;
    //cin >> t;
    while(t--)solve();
    return 0;
}
