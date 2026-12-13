// Problem: 43A - Football
// Platform: codeforces
// Contest: Contest-43
// Rating/Difficulty: 1000
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/43/submission/43
// Solved on: 2026-12-13T07:42:39.227Z

#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
 
    int n; cin>>n;
    vector<string>arr(n);
    string a,b;
    for(int i=0;i<n;i++) cin>>arr[i];
    a=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]!=arr[i-1]){
            b=arr[i];
            break;
        }
    }
    int freqa=0,freqb=0;
    for(int i=0;i<n;i++){
        if(arr[i]==a) freqa++;
        else freqb++;
    }
    if(freqa>freqb) cout<<a<<endl;
    else cout<<b<<endl;
 
 
    return 0;
}
