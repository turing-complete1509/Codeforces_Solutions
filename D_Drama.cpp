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

void solve() {
    int n;
    cin>>n;
    vector<bool> vis(128, false);
    int total = 0;
    vector<int> unique;
    vector<int> a(n, 0);
    for(int i=0; i<n; i++){
        cin>>a[i];
        total |= a[i];
        if(!vis[a[i]]){
            unique.push_back(a[i]);
            vis[a[i]] = true;
        }
    }

    int res = 0;
    for(int d=0; d<7; d++){
        if((total & (1<<d)) == 0){
            continue;
        }

        int start = 0;
        int count = 0;
        for(int num : a){
            if((num & (1<<d)) != 0){
                start |= num;
                count++;
            }
        }

        int req = 0;
        for(int i=d+1; i<7; i++){
            if(((total & (1<<i)) != 0) && ((start & (1<<i)) == 0)){
                req |= (1<<i);
            }
        }

        if(req==0){
            res = max(res, n - count);
            continue;
        }

        queue<int> q;
        q.push(start);
        vector<bool> newVis(128, false);
        newVis[start] = true;
        int extra = 0;
        bool flag = true;
        while(!q.empty()){
            int sz = q.size();
            for(int i=0; i<sz; i++){
                int val = q.front();
                q.pop();
                if((val & req) == req){
                    flag = false;
                    break;
                }

                for(int num : unique){
                    if((num & (1<<d))!=0){
                        continue;
                    }
                    int newNum = num | val;
                    if(!newVis[newNum]){
                        q.push(newNum);
                        newVis[newNum] = true;
                    }
                }
            }
            if(!flag){
                break;
            }
            extra++;
        }
        res = flag ? res : max(res, n - (count+extra));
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