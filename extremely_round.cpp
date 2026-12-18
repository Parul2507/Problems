#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int x;
        cin >> x;
        int count = 0;
        for(int i=1; i<=x; i*=10){
            for(int j=1; j<=9; j++){
                if(i*j <= x){
                    count++;
                }
            }
        }
        cout << count << endl;
    }
}