// Problem: 205A - Little Elephant and Rozdil
// Platform: codeforces
// Contest: Contest-205
// Rating/Difficulty: 900
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/205/submission/205
// Solved on: 2026-12-05T01:02:36.164Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long n; cin>>n;
    vector <pair<int,int>> arr(n);
    for(long long i=0;i<n;i++){
        cin>>arr[i].first;
        arr[i].second=i;
    }
    sort(arr.begin(),arr.end());
    long long lb=lower_bound(arr.begin(),arr.end(),make_pair(arr[0].first,INT_MIN))-arr.begin();
    long long rb=upper_bound(arr.begin(),arr.end(),make_pair(arr[0].first,INT_MAX))-arr.begin();
    if(rb-lb>1) cout<<"Still Rozdil"<<endl;
    else cout<<arr[0].second+1<<endl;

    return 0;
}
