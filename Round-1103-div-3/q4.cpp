#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    
    map<int, int> freq;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        freq[x]++;
    }
    
    vector<pair<int, int>> u(freq.begin(), freq.end());
    int m = u.size();
    
    int closest_L_val = INT_MAX;

    for (int i = m - 1; i >= 0; i--) {
        int val = u[i].first;
        int count = u[i].second;
        
        bool can_jump_to_L = (closest_L_val <= val + k);
        bool W_i;
        
        if (can_jump_to_L) {
            W_i = true;
        } else {
            W_i = (count % 2 == 0);
        }
        
        if (W_i) {
            cout << "YES\n";
            return;
        } else {
            closest_L_val = val;
        }
    }
    
    cout << "NO\n";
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

