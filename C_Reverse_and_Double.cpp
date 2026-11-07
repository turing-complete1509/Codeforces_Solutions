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

int calculate(vector<int>& arr, int l, int r, int n){
    int diff1 = 0;
    if(r+1<n) diff1 = abs(2*arr[l] - arr[r+1]);
    if(l-1<0){
        return diff1;
    }
    int diff2 = abs(arr[l-1] - 2*arr[r]);
    return max(diff1, diff2);
}

int calculate2(vector<int>& arr, int r, int l, int n){
    int diff1 = 0;
    if(l-1>=0) diff1 = abs(2*arr[r] - arr[l-1]);
    if(r+1>=n){
        return diff1;
    }
    int diff2 = abs(arr[r+1] - 2*arr[l]);
    return max(diff1, diff2);
}

void solve() {
    int n;
    cin>>n;
    vector<int> arr(n+1, 0);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    vector<int> diff(n, 0);
    int maxi1 = -1;
    int maxi2 = -1;
    int maxDiff = INT_MIN;
    int count = 0;
    for(int i=0; i<n-1; i++){
        diff[i] = abs(arr[i] - arr[i+1]);
        if(diff[i]>maxDiff){
            maxDiff = diff[i];
            count = 1;
        }else if(diff[i]==maxDiff){
            count++;
        }
        if(maxi1==-1 || diff[maxi1]<=diff[i]){
            maxi2 = maxi1;
            maxi1 = i;
        }else if(maxi2==-1 || diff[maxi2]<diff[i]){
            maxi2 = i;
        }
    }
    if(count>=3){
        cout<<maxDiff<<endl;
        return;
    }else if(count==2){
        int maxi = max(maxi1, maxi2);
        int mini = min(maxi1, maxi2);
        int l = mini+1;
        int r = maxi;
        while(l<=r){
            int temp = 2*arr[l];
            arr[l] = 2*arr[r];
            arr[r] = temp;
            l++;
            r--;
        }
        int res = INT_MIN;
        for(int i=0; i<n-1; i++){
            res = max(res, abs(arr[i] - arr[i+1]));
        }
        cout<<min(maxDiff, res)<<endl;

    }else{
        vector<int> pref(n, 0), suff(n, 0);
        if(n-1>0){
            pref[0] = diff[0];
            for(int i=1; i<n-1; i++) pref[i] = max(pref[i-1], diff[i]);
            suff[n-2] = diff[n-2];
            for(int i=n-3; i>=0; i--) suff[i] = max(suff[i+1], diff[i]);
        }

        int res = maxDiff;
        int l = maxi1;
        int currMax = 0;
        
        while(l>=0){
            int newDiff = calculate(arr, l, maxi1, n);
            int extMax = 0;
            if(l-2>=0) extMax = max(extMax, pref[l-2]);
            if(maxi1+1<n-1) extMax = max(extMax, suff[maxi1+1]);
            
            res = min(res, max({extMax, newDiff, currMax}));
            
            if(l>0) currMax = max(currMax, 2*abs(arr[l] - arr[l-1]));
            l--;
        }
        
        currMax = 0;
        int r = maxi1+1;
        
        while(r<n){
            int newDiff = calculate2(arr, r, maxi1+1, n);
            int extMax = 0;
            if(maxi1-1>=0) extMax = max(extMax, pref[maxi1-1]);
            if(r+1<n-1) extMax = max(extMax, suff[r+1]);
            
            res = min(res, max({extMax, newDiff, currMax}));
            
            if(r+1<n) currMax = max(currMax, 2*abs(arr[r] - arr[r+1]));
            r++;
        }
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