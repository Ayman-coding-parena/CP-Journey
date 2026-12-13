// Problem: B - Abstract
// Platform: atcoder
// Contest: Atcoder Beginner Contest
// Rating/Difficulty: Atcoder Beginner Contest
// Language: C++17
// Verdict: Accepted
// URL: https://atcoder.jp/contests/abc488/submissions/81432160
// Solved on: 2026-12-13T07:24:43.720Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string s; cin>>s;
    set<char>t; 
    for(int i=0;i<s.length();i++){
        t.insert(s[i]);
    }
    for(char i:t)cout<<i;
    cout<<endl;
    return 0;
}