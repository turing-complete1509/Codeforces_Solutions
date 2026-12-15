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
ll calc(vector<int>& arr, int len, int idx, int x){
    ll sum = 0;
    ll curr = 0;
    for(int i=0; i<=len; i++){
        if(idx==i){
            curr = max(curr, (ll)x);
        }else if(i<idx){
            curr = max(curr, (ll)arr[i+1]);
        }else{
            curr = max(curr, (ll)arr[i]);
        }
        sum += curr;
    }
    return sum;
}
ll calculate(vector<int>& arr, int idx, int x){
    ll res = 0;
    for(int i=0; i<=idx; i++){
        res = max(res, calc(arr,idx, i, x));
    }
    return res;
}
void solve() {
    int n, x;
    cin>>n>>x;
    vector<int> arr(n+1, 0);
    for(int i=1; i<=n; i++){
        cin>>arr[i];
    }
    arr[0] = x;
    
    for(int i=1; i<=n; i++){
        cout<<calculate(arr, i, x)<<" ";
    }
    cout<<endl;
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