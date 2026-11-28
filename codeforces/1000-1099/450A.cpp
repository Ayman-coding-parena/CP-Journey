//This one is pretty memorable as my first draft code passed cases in vs code and even in OJ. Implementing skills day by day>>>>> 
//Problem: 450A - Jzzhu and Children
// Platform: codeforces
// Contest: Contest-450
// Rating/Difficulty: 1000
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/450/submission/450
// Solved on: 2026-11-28T20:32:19.420Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,m; cin>>n>>m;
    vector<pair<int,int>> arr(n);
    int mx=0;
    for(int i=0;i<n;i++){
        cin>>arr[i].first;
        arr[i].second=i+1;
    }
    int i=0,j=n-1;
    while(i!=j){
        if(arr[i].first>m){
            arr.push_back({arr[i].first-m,arr[i].second});
            j++;
        }
        i++;
    }
    cout<<arr[i].second<<endl;;

    return 0;
}
