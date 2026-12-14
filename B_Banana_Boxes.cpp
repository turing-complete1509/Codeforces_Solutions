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

void solve() {
    int n;
    cin>>n;
    vector<vector<int>> a(n, vector<int>(2, 0));
    for(int i=0; i<n; i++){
        cin>>a[i][0];
        a[i][1] = i;
    }
    sort(begin(a), end(a), [](vector<int>& a1, vector<int>& a2){
        return a1[0] > a2[0];
    });
    // for(int i=0; i<n; i++){
    //     cout<<a[i][0]<<" "<<a[i][1]<<" ";
    // }cout<<endl;
    ll res = 0;
    int curr = 0;
    for(auto p : a){
        res += abs(((ll)curr - (ll)p[1]));
        curr = p[1];
    }
    cout<<res<<endl;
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