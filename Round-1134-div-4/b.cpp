#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int col = 0; // 0 = red, 1 = blue
    int ans = 0;
    for(int i = 0; i < n; i++){
        if((col == 0 && s[i] == 'B') || (col == 1 && s[i] == 'R')){
            col = 1-col;
            ans++;
        }
        col = 1-col;
    }

    cout << ans << endl;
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