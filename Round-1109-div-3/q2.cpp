#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    long long prefixSum = 0;
    bool possible = true;

    for(int i = 0; i < n; i++){
        int a;
        cin >> a;
        prefixSum += a;
        
        long long needed = 1LL* ((i+2)*(i+1))/2;

        if(prefixSum < needed){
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