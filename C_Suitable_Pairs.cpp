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
    vector<int> arr(n, 0);
    map<int,vector<int>> mpp2;
    for(int i=0; i<n; i++){
        cin>>arr[i];
        mpp2[arr[i]].push_back(i);
    }
    vector<int> pref(n, 0);
    int l = 0;
    map<int,int> mpp;
    int r = 0;
    while(r<n){
        pref[r] = l;

        while(mpp[arr[r]]>0){
            mpp[arr[l]]--;
            l++;
        }
        mpp[arr[r]]++;
        
        r++;
    }
    // for(int i=0; i<n; i++){
    //     cout<<pref[i]<<" ";
    // }
    // cout<<endl;
    ll res = 0;
    for(auto& p : mpp2){
        const vector<int>& a = p.second;
        int l = 0;
        int r = 1;
        while(r<(int)a.size()){
            while(pref[a[r]]-1 > a[l]){
                l++;
            }
            res += ((ll)r - (ll)l);
            r++;
        }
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