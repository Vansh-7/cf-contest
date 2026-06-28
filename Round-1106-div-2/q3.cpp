#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<int> p(n + 1);
    for (int i = 2; i <= n; i++) {
        cin >> p[i];
    }
    
    vector<int> maxH(n + 1, -1);
    vector<int> smaxH(n + 1, -1);
    vector<int> childCount(n + 1, 0);
    
    for (int i = n; i >= 2; i--) {
        int par = p[i];
        childCount[par]++;
        
        int childH = maxH[i] + 1;

        if (childH > maxH[par]) {
            smaxH[par] = maxH[par];
            maxH[par] = childH;
        } else if (childH > smaxH[par]) {
            smaxH[par] = childH;
        }
    }
    
    long long total = 0;
    
    for (int i = 1; i <= n; i++) {
        if (childCount[i] < 2) {
            total += 1;
        } else {
            total += (smaxH[i] + 2);
        }
    }
    
    cout << total << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}