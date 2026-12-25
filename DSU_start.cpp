// Disjoint Set Union (DSU)
// find  -> O(alpha(n)) amortized
// merge -> O(alpha(n)) amortized
#include <bits/stdc++.h>
using namespace std;

struct DSU {
    int n, set_size;
    vector<int> parent, rank;

    DSU() {}
    DSU(int a) {
        n = set_size = a;
        parent.resize(n + 1);
        rank.assign(n + 1, 1); // size of every set is 1 initially
        for (int i = 1; i <= n; i++) {
            parent[i] = i;     // every node is its own parent
        }
    }

    int find(int x) {
        if (parent[x] != x) return parent[x] = find(parent[x]); // path compression
        return x;
    }

    void merge(int X, int Y) {
        int x = find(X);
        int y = find(Y);
        if (x != y) {
            if (rank[x] < rank[y]) {
                rank[y] += rank[x]; // union by size
                parent[x] = y;
            } else {
                rank[x] += rank[y];
                parent[y] = x;
            }
            set_size -= 1;
        }
    }

    void unset() {
        set_size = n;
        for (int i = 1; i <= n; i++) {
            parent[i] = i;
            rank[i] = 1;
        }
    }
};

void solve() {
    int n, m;
    cin >> n >> m;
    DSU dsu(n);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        dsu.merge(a, b);
    }
    cout << dsu.set_size << "\n";

    // Check if two nodes are in the same component
    int p, q;
    cin >> p >> q;
    if (dsu.find(p) == dsu.find(q)) {
        cout << "Connected\n";
    } else {
        cout << "not connected\n";
    }
    
    //Any Query which merges two nodes and then ask #of cmp 
    //can be find using merge and set_size;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
