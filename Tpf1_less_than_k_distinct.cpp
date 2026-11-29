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

int ump[100100];
void solve(){
/*
    We have to find no of subarrays such that number of distinct elements is less
    than equal to k

*/
    int n,k;
    cin >> n >>k;
    vi a(n);
    for(int i=0;i<n;i++)cin >> a[i];
    int dis_ele=0;
    int tail=0,head=-1;
    int ans=0;
    while(tail<n){
        while(head+1<n && ((ump[a[head+1]]>0&&dis_ele<=k) || (ump[a[head+1]]==0&&dis_ele<k))){
            head++;
            ump[a[head]]++;
            if(ump[a[head]]==1){
                dis_ele++;
            }
        }
        int len=head-tail+1;
        ans+=len;
        if(tail<=head){
            ump[a[tail]]--;
            if(ump[a[tail]]==0)dis_ele--;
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
