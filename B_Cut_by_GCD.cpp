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
    ll a, b;
    cin>>a>>b;
    set<ll> st;
    vector<ll> arr;
    for(ll i=1; i*i<=a; i++){
        if(a%i == 0){
            if(st.find(i)==st.end()){
                arr.push_back(i);
            }
            ll j = a/i;
            if(st.find(j)==st.end()){
                arr.push_back(j);
            }
        }
    }
    for(ll i=1; i*i<=b; i++){
        if(b%i == 0){
            if(st.find(i)==st.end()){
                arr.push_back(i);
            }
            ll j = b/i;
            if(st.find(j)==st.end()){
                arr.push_back(j);
            }
        }
    }
    sort(begin(arr), end(arr));
    for(ll num : arr){
        if(gcd(a, num)!=gcd(b, num)){
            cout<<num<<endl;
            return;
        }
    }
    cout<<-1<<endl;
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