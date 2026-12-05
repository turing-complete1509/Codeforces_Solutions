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

int f(int i, int x, int y, string& s, int n, vector<vector<vector<int>>>& dp){
    if(i==n){
        return x+y;
    }
    if(dp[i][x][y] != -1){
        return dp[i][x][y];
    }
    int res = x+y;
    if(x>0){
        if(s[i]=='-'){
            res = max(res, f(i+1, x-1, y, s, n, dp));
        }else{
            res = max(res, f(i+1, x-1, y+1, s, n, dp));
        }
    }
    if(y>0){
        if(s[i]=='-'){
            res = max(res, f(i+1, x+1, y-1, s, n, dp));
        }else{
            res = max(res, f(i+1, x, y+1, s, n, dp));
        }
    }
    return dp[i][x][y] = res;
}

void solve() {
    int x, y, n;
    cin>>x>>y>>n;
    string s;
    cin>>s;
    vector<vector<vector<int>>> dp(n, vector<vector<int>>(101, vector<int>(101, -1)));
    cout<<f(0, x, y, s, n, dp)<<endl;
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