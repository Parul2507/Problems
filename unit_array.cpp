#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int arr[n];
        int ans = 0, pos = 0, neg = 0;
        for(int i=0; i<n; i++){
            cin >> arr[i];
            if(arr[i] == 1){
                pos++;
            }else{
                neg++;
            }
        }
        while(pos<neg || neg%2 != 0){
            pos++;
            neg--;
            ans++;
        }
        cout << ans << endl;
    }
}