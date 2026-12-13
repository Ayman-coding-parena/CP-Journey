// Problem: C - Swap to Gather 2
// Platform: atcoder
// Contest: Atcoder Beginner Contest
// Rating/Difficulty: Atcoder Beginner Contest
// Language: C++17
// Verdict: Accepted
// URL: https://atcoder.jp/contests/abc488/submissions/81454928
// Solved on: 2026-12-13T07:28:13.760Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin>>n;
    string s; cin>>s;
    int one=0;
    for(int i=0;i<n;i++){
        if(s[i]=='1') one++;
    }
    int l=0,r=one-1,hash=0,max_hash=INT_MIN;
    for(int i=l;i<=r;i++){
        if(s[i]=='1') hash++;
    }
    while(r<n){
        max_hash=max(max_hash,hash);
        hash-=s[l]-'0';
        l++;
        r++;
        if(r<n)
        hash+=s[r]-'0';
    }
    cout<<one-max_hash<<endl;

    return 0;
}