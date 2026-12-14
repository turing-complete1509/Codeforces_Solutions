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
 * |      "It's always YOU vs YOU, and one of you has to DIE."                       |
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

int f(int i, int choice, int n, ll x, string& curr, string& res, vector<ll>& a, vector<vector<int>>& dp){
    if(i==n){
        res = curr;
        return 1;
    }

    if(dp[i][choice]!=-1){
        return dp[i][choice];
    }

    ll prev = i==0 ? 0 : (choice==0 ? a[i-1] : (choice==1 ? a[i-1] + x : (a[i-1]*x)));
    curr[i] = '-';
    if(a[i]>=prev && f(i+1, 0, n, x, curr, res, a, dp)){
        return dp[i][choice] = 1;
    }
    curr[i] = '+';
    if((a[i]+x>=prev) && f(i+1, 1, n, x, curr, res, a, dp)){
        return dp[i][choice] = 1;
    }
    curr[i] = '*';
    if((a[i]*x>=prev) && f(i+1, 2, n, x, curr, res, a, dp)){
        return dp[i][choice] = 1;
    }
    return dp[i][choice] = 0;
}

void solve() {
    int n;
    ll x;
    cin>>n>>x;
    vector<ll> a(n, 0);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    string res = "";
    string curr = "";
    for(int i=0; i<n; i++){
        curr += "-";
    }
    vector<vector<int>> dp(n, vector<int>(3, -1));
    f(0, 0, n, x, curr, res, a, dp);
    if(res.size()==0){
        cout<<-1<<endl;
    }else{
        cout<<res<<endl;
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