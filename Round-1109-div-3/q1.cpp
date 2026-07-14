#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;

    string s;
    cin >> s;

    int maxlen = 0;
    int currlen = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == '#'){
            currlen++;
            maxlen = max(maxlen, currlen);
        } else {
            currlen = 0;
        }
    }

    int time = (maxlen+1)/2;
    cout << time << endl;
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