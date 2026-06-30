#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    ll x;
    cin >> x;

    int L = 0;
    ll t = x;
    while (t > 0) { L++; t /= 10; }

    ll y = 1;
    for (int i = 0; i < L; i++) y *= 10;
    y += 1;

    cout << y << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}