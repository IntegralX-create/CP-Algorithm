//Binary Search template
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

bool check(int mid){
    //Condition
}
void solve() {
    /*
    Input    
    
    
    
    
    */

    int ans=-1;
    int lo=0;
    int hi=1e9;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(check(mid)==1){
            ans=mid;
            hi=mid-1;
        }
        else{
            lo=mid+1;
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
