#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    vector<int> b(m);
    for (int i = 0; i < m; ++i) {
        cin >> b[i];
    }

    sort(b.begin(), b.end());

    long long totalProd = 0;
    int currStart = 0;

    for(int i = 0; i < m; i++){
        int currEnd = b[i];

        long long blockSum = 0;
        for (int j = currStart; j < currEnd; j++) {
            blockSum += a[j];
        }

        totalProd += abs(blockSum);
        currStart = currEnd;
    }

    for (int j = currStart; j < n; j++) {
        totalProd += a[j];
    }

    cout << totalProd << "\n";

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