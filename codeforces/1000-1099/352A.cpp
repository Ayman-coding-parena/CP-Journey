// Problem: A - Jeff and Digits
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/352/402715605
// Solved on: 2026-12-18T16:00:07.861Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin>>n;
    vector <int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    int fives=count(arr.begin(),arr.end(),5);
    int zeros=count(arr.begin(),arr.end(),0);
    if(zeros==0) cout<<-1<<endl;
    else{
        if(fives>=9){
            for(int i=0;i<fives-(fives%9);i++) cout<<5;
            for(int i=0;i<zeros;i++) cout<<0;
            cout<<endl;
        }
        else cout<<0<<endl;
    }

    return 0;
}