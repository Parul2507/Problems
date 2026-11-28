#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >>t;
    while(t--){
        int l, a, b;
        cin >> l >> a >> b;
        int g1 = gcd(a, l);
        int g2 = gcd(b, l);
        int g = lcm(g1, g2);
        int ans = l/g;
        cout << ans << endl;
    }
}