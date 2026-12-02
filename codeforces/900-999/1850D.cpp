// Problem: D - Balanced Round
// Platform: codeforces
// Contest: Contest-1850
// Rating/Difficulty: 900
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/1850/submission/400571700
// Solved on: 2026-12-02T00:11:32.793Z

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int t; cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        int arr[n];
        int m=0,a=0;
        for(int i= 0;i<n;i++)
            cin>>arr[i];
        sort(arr,arr+n);
        for(int i=1;i<n;i++){
            if((arr[i]-arr[i-1])<=k){
                a++;
                m=max(m,a);
            }
            else a=0;
        }
        cout<<(n-m)-1<<endl;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();

    return 0;
}