#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, x, y;
    cin>>n>>x>>y;

    int g = gcd(x, y);
    bool possible = true;

    for (int i = 1; i <= n; ++i) {
        int p_i;
        cin >> p_i;

        if (abs(p_i - i) % g != 0) {
            possible = false;
        }
    }

    if (possible) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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