#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int x;
        int ans = INT_MAX;
        for(int i=0; i<n; i++){
            cin >> x;
            int val = x - 1;
            if(val % 3 == 0 || val % 3 == 2){
                ans = min(x, ans);
            }
        }
        cout << (ans == INT_MAX ? -1 : ans) << endl;
    }
}