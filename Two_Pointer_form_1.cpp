//Two Pointer template
//O(n)
#include <bits/stdc++.h>
using namespace std;
/*
    Sample Question:
    Count max length which has <=k zeroes
*/

#define int long long
#define endl '\n'

using ld = long double;
using pii = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vi>;
using vpii = vector<pii>;

const int MOD = 1e9 + 7; // 998244353
const int INF = 1e18;

void solve(){
    int n,k;                                  //]
    cin >> n>>k;                               //]         Input 
    vi a(n);                                //]
    for(int i=0;i<n;i++)cin >> a[i];        //]
    
    int ans=0;
    //ds 
    int cnt0=0;
    int tail=0,head=-1; //Why?? 
    while(tail<n){
        //eat till we can
        while(head+1<n && (a[head+1]==0&&cnt0<k  || a[head+1]==1&&cnt0<=k)){
            head++;
            //eat
            if(a[head]==0)cnt0++;
        }
        
        //update ans
        ans=max(ans,head-tail+1);
        
        
        //tail++
        if(tail<=head){
            if(a[tail]==0)cnt0--;
            tail++;
        }else{
            tail++;
            head=tail-1;
        }
        
    } 
    
    cout << ans << endl;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; 
    while (t--) {
        solve();
    }

    return 0;
}
