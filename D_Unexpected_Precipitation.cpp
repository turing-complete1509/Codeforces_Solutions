/*
 * ___________________________________________________________________________________
 * |                                                                                 |
 * |       _____     _____    _____     _____   _______         _____     _____      |
 * |      |  __ \   |_   _|  / ____|   |_   _| |__   __|       |  __ \   |  __ \     |
 * |      | |  | |    | |   | |  __      | |      | |          | |  | |  | |__) |    |
 * |      | |  | |    | |   | | |_ |     | |      | |          | |  | |  |  ___/     |
 * |      | |__| |   _| |_  | |__| |    _| |_     | |          | |__| |  | |         |
 * |      |_____/   |_____|  \_____|   |_____|    |_|          |_____/   |_|         |
 * |                                                                                 |
 * |      "Kill the boy, and let the man be born."                                   |
 * |_________________________________________________________________________________|
 */

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'
#define all(v) v.begin(), v.end()

template <typename T>
void debug(const vector<T>& arr) {
    for(const auto& x: arr) cout << x << " ";
    cout << nl;
}

long long gcd(long long a, long long b) { return b==0?a:gcd(b,a%b); }
long long lcm(long long a, long long b) { return (a/gcd(a,b))*b; }


void solve() {
    int n;
    cin>>n;
    vector<int> x(n, 0);
    vector<int> y(n, 0);
    for(int i=0; i<n; i++){
        cin>>x[i];
    }
    for(int i=0; i<n; i++){
        cin>>y[i];
    }
    vector<vector<ll>> dp(n+1, vector<ll>(2, 1e15));
    dp[n][0] = dp[n][1] = 0;
    for(int i=n-1; i>=0; i--){
        for(int turn =0; turn<2; turn++){
            ll val1 = turn==0 ? x[i] - y[i] : y[i] - x[i];
            val1 += dp[i+1][turn];
            ll val2 = 0;
            val2 += dp[i+1][1-turn];
            if(turn==0){
                dp[i][turn] = max(val1, val2);
            }else{
                dp[i][turn] = min(val1, val2);
            }
        }
    }
    ll d = dp[0][0];
    if(d>0){
        cout<<"Sunny"<<endl;
    }else if(d==0){
        cout<<"Draw"<<endl;
    }else{
        cout<<"Aubrey"<<endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t=1;
    cin >> t;
    while(t--) {
        solve();
    }
    
    return 0;
}