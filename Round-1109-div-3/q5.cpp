#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;

    vector<int> pref(n + 1, 0);
    for (int i = 0; i < n - 1; ++i) {
        pref[i + 1] = pref[i];

        if (s[i] == s[i + 1]) {
            pref[i + 1]++;
        }
    }

    pref[n] = pref[n - 1];

    while (q--) {
        int l, r, k;
        cin >> l >> r >> k;

        int errors = 0;
        
        if (l < r) {
            errors = pref[r - 1] - pref[l - 1];
        }

        int min_ops = (errors + 1) / 2;

        if (min_ops <= k) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return;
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