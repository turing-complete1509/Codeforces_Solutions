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

ll merge(int si, int mi, int ei, vector<ll>& a, int n){
    vector<ll> merged(ei-si+1, 0);
    ll count = 0;
    int i = si;
    int j = mi+1;
    int k = 0;
    while(i<=mi && j<=ei){
        if(a[i]>a[j]){
            count += (ll)(mi-i+1);
            merged[k++] = a[j++];
        }else{
            merged[k++] = a[i++];
        }
    }

    while(i<=mi){
        merged[k++] = a[i++];
    }

    while(j<=ei){
        merged[k++] = a[j++];
    }

    for(k=0; k<(ei-si+1); k++){
        a[k+si] = merged[k];
    }

    return count;
}

ll countInversions(int si, int ei, vector<ll>& a, int n){
    if(si==ei){
        return 0;
    }
    int mi = si + (ei-si)/2;
    ll res = countInversions(si, mi, a, n);
    res += countInversions(mi+1, ei, a, n);
    res += merge(si, mi, ei, a, n);
    return  res;
}

void solve() {
    int n;
    cin>>n;
    vector<ll> arr(n, 0);
    bool flag = true;
    vector<ll> p(n, 0);
    ll sum = 0;
    for(int i=0; i<n; i++){
        cin>>arr[i];
        sum += arr[i];
        p[i] = sum;
        if(sum<0){
            flag = false;
        }
    }
    if(!flag){
        cout<<-1<<endl;
        return;
    }
    cout<<countInversions(0, n-1, p, n)<<endl;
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