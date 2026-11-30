//DFS

#include<bits/stdc++.h>
using namespace std;

int n,m;
vector<vector<int>> g;
vector<int> vis;
vector<int> col;
void dfs(int sc_node,int cmp_col){
    vis[sc_node]=1;
    col[sc_node]=cmp_col;
    for(auto v:g[sc_node]){
        if(!vis[v]){
            dfs(v,cmp_col);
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
    int cmp_col=1;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfs(i,cmp_col);                 //coloring node for same comp
            cmp_col++;
        }
    }
    vector<int> no_of_com(cmp_col,0);
    for(int i=1;i<=n;i++){                      
        cout << i << " : "<<col[i]<<endl;
    }
    cout << endl;
    for(int i=1;i<=n;i++){                  //no_of_nodes in same color
        no_of_com[col[i]]++;
    }
    for(int i=1;i<=3;i++){
        cout << i << " : "<<no_of_com[i]<<endl;
    }
    vector<int> friends(n+1,0);
    for(int i=1;i<=n;i++){                  //for each node how many friends means
        friends[i]=no_of_com[col[i]];       //which have same color
    }
    cout <<  endl;
    for(int i=1;i<=n;i++){
        cout << i << " : "<<friends[i]<<endl;
    }
    
    int q;
    cin >> q;
    while(q--){
        int a,b;
        cin >>a>>b;                         //if gossip is dropped at 'a' 
        if(col[a]==col[b]){                 //will it reach at 'b'
            cout << "YES"<<endl;
        }else{
            cout << "NO"<<endl;
            
        }
    }
}

int main(){
    solve();
    return 0;
}
