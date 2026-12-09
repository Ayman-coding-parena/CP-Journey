// Problem: 320A - Magic Numbers
// Platform: codeforces
// Contest: Contest-320
// Rating/Difficulty: 900
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/320/submission/320
// Solved on: 2026-12-09T22:18:21.133Z

#include <bits/stdc++.h>
using namespace std;

bool isMagicNumber(string n){
    if(n[0]!='1') return false;
    for(int i=0;i<n.length();i++){
        if(n[i]!='1' && n[i]!='4') return false;
    }

    if (n.find("444") != string::npos) return false;
    return true;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string n; 
    cin>>n;
    if(isMagicNumber(n)){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;

    return 0;
}
