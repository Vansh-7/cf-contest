#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        int mini = INT_MAX;
        int maxi = INT_MIN;
        for (int i = 0; i < n; ++i) {
            cin >> a[i];

            mini = min(mini, a[i]);
            maxi = max(maxi, a[i]);
        }
        
        cout << (maxi - mini) + 1 << endl;
    }

    return 0;
}