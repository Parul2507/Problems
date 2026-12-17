#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> pos(n+1);
        for(int i=1; i<=n; ++i){
            int p;
            cin >> p;
            pos[p] = i;
        }
        long long ans = 0;
        int curr = 1;
        for(int val = n; val>=1; --val){
            ans += abs(pos[val] - curr);
            curr = pos[val];
        }
        cout << ans << endl;
    }
}