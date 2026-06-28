#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, c;
    cin >> n >> c;

    long long sumA = 0;
    long long sumB = 0;

    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
        sumA += a[i];
    }

    vector<int> b(n);
    for(int i = 0; i < n; i++){
        cin >> b[i];
        sumB += b[i];
    }

    bool can = true;
    for(int i = 0; i < n; i++){
        if(a[i] < b[i]){
            can = false;
            break;
        }
    } 

    if(can){
        cout << (sumA - sumB) << "\n";
        return;
    }

    can = true;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    for(int i = 0; i < n; i++){
        if(a[i] < b[i]){
            can = false;
            break;
        }
    } 

    if(can){
        cout << c + (sumA - sumB) << "\n";
        return;
    }

    cout << -1 << "\n";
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