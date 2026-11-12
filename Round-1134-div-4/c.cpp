#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    map<int, int> freq;
    for (int i = 0; i < n; i++){
        int h;
        cin >> h;
        freq[h]++;
    }

    int k = 0;
    vector<int> left, right, middle;
    
    for (auto& [h, cnt] : freq){
        k += min(cnt, 2);

        left.push_back(h);

        if(cnt >= 2){
            right.push_back(h);
        }

        for (int i = 0; i < cnt - 2; i++){
            middle.push_back(h);
        }
    }

    reverse(right.begin(), right.end());

    cout << k << endl;
    for (int h : left) cout << h << " ";
    for (int h : middle) cout << h << " ";
    for (int h : right) cout << h << " ";
    cout << endl;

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