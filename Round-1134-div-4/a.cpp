#include<bits/stdc++.h>
using namespace std;

void solve() {
    int a, b, c;
    cin >> a >> b >> c;

    vector<int> arr = {a, b, c};
    sort(arr.begin(), arr.end());

    if(b-a == 1 && c-b == 1)
        cout << "YES" << endl;
    else cout << "NO" << endl;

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