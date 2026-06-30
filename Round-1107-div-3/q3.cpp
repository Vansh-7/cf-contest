#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        bool has_01 = false;
        bool has_10 = false;
        
        for (int i = 0; i < n - 1; ++i) {
            if (s[i] == '0' && s[i+1] == '1') has_01 = true;
            if (s[i] == '1' && s[i+1] == '0') has_10 = true;
        }
        
        int ans;
        
        if (has_01 && has_10) {
            ans = 1;
        } else if (has_01 || has_10) {
            ans = 2;
        } else {
            ans = 1;
        }
        
        cout << ans << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();
    
    return 0;
}