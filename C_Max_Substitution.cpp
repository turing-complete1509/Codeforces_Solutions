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

const ll mod = 1e9 + 7;

ll pow(ll a, ll b){
    if(b==0){
        return 1;
    }else if(b==1){
        return a;
    }
    ll res = pow(a, b/2);
    res = (res * res)%mod;

    if(b&1 != 0){
        res = (res * a)%mod;
    }

    return res;
}

void solve() {
    int n;
    cin>>n;
    vector<ll> a(n, 0);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    sort(begin(a), end(a));
    ll res = 1;
    for(int i=n-1; i>=0; i--){
        if(i!=0 && a[i]==a[i-1]){
            break;
        }
        res = (res + (pow((ll)a[i]-1, (ll)n-i)%mod))%mod;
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