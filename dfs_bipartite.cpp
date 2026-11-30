//DFS-Bipartite

#include<bits/stdc++.h>
using namespace std;

int n,m;
vector<vector<int>> g;
vector<int> vis;
vector<int> col;
bool is_bipartite=true;
void dfs(int sc_node,int color){
    vis[sc_node]=1;
    col[sc_node]=color;
    for(auto v:g[sc_node]){
        if(!vis[v]){
            dfs(v,3-color);
        }else if(col[v]==color){
            is_bipartite=false;
        }
    }
}

void solve(){
    cin >>n >> m;
    g.resize(n+1);
    vis.assign(n+1,0);
    col.assign(n+1,0);
   
    for(int i=0;i<m;i++){
        int a , b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    int cmp_col=0;
    int col=1;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            cmp_col++;
            dfs(i,col);                 //coloring node 
        }
    }
    if(is_bipartite==true){
        cout << "Possible" << endl;
        cout << "no of cmp = "<<(1<<cmp_col)<<endl; 
    }else{
        cout << "Not Possible"<<endl;
    }
}

int main(){
    solve();
    return 0;
}
