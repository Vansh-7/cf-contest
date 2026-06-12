#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<vector<bool>> is_good(n + 1, vector<bool>(n + 1, false));
    vector<int> seen(n + 1, 0);

    for (int i = 0; i < n; i++) {
        int mini = a[i];
        int maxi = a[i];
        
        for (int j = i; j < n; j++) {
            if (seen[a[j]] == i + 1) {
                break; 
            }
            seen[a[j]] = i + 1;
            
            mini = min(mini, a[j]);
            maxi = max(maxi, a[j]);
            
            int L = j - i + 1;
            
            if (maxi - mini == L - 1) {
                is_good[mini][L] = true;
            }
        }
    }

    int maxlen = 0;

    for (int L = 1; L <= n / 2; L++) {
        for (int v = 1; v + 2 * L - 1 <= n; v++) {
            if (is_good[v][L] && is_good[v + L][L]) {
                maxlen = max(maxlen, L);
            }
        }
    }

    cout << maxlen << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}