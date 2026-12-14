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

void findPrefixSmaller(vector<int>& arr, vector<int>& res, int n){
    stack<int> st;
    st.push(0);
    for(int i=1; i<n; i++){
        while(!st.empty() && arr[i] < arr[st.top()]){
            st.pop();
        }
        if(!st.empty()){
            res[i] = st.top();
        }
        st.push(i);
    }
}

void findSuffixSmaller(vector<int>& arr, vector<int>& res, int n){
    stack<int> st;
    st.push(n-1);
    for(int i=n-2; i>=0; i--){
        while(!st.empty() && arr[i] < arr[st.top()]){
            st.pop();
        }
        if(!st.empty()){
            res[i] = st.top();
        }
        st.push(i);
    }
}

void solve() {
    int n;
    cin>>n;
    vector<int> arr(n, 0);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    vector<int> prefixSmaller(n, -1);
    vector<int> suffixSmaller(n, n);
    findPrefixSmaller(arr, prefixSmaller, n);
    findSuffixSmaller(arr, suffixSmaller, n);
    ll res = 0;
    for(int i=0; i<n; i++){
        // cout<<prefixSmaller[i]<<" ";
        ll left = i - prefixSmaller[i] - 1;
        ll right = suffixSmaller[i] - i - 1;
        if(left==0 || right==0){
            res+=(1LL+left+right);
        }else{
            res+=2;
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