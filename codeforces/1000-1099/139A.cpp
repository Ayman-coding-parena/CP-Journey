// Problem: A - Petr and Book
// Platform: codeforces
// Contest: Contest-139
// Rating/Difficulty: 1000
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/139/submission/400571726
// Solved on: 2026-12-02T00:12:21.347Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin>>n;
    int arr[7]; 
    for(int i =0; i<7;i++) cin>>arr[i];
    int i=0,ans;
    while(n>0){
        n-=arr[i];
        if(n<=0){
            ans =i;
            break;
        }
        i=(i+1)%7;

    }
    cout<<ans+1<<endl;

    return 0;
}