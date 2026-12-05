// Problem: 34A - Reconnaissance 2
// Platform: codeforces
// Contest: Contest-34
// Rating/Difficulty: 800
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/34/submission/34
// Solved on: 2026-12-03T21:58:33.726Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    int d=INT_MAX,l,r;
    for(int i=0;i<n-1;i++){
        if(d>abs(arr[i+1]-arr[i])){
            d=abs(arr[i+1]-arr[i]);
            l=i+1,r=i+2;
        }
    }
    if(d>abs(arr[n-1]-arr[0])){
        d=abs(arr[n-1]-arr[0]);
        l=1,r=n;
    }
    cout<<l<<" "<<r<<endl;
    return 0;
}
