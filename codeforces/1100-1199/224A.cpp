// Problem: Parallelepiped
// Platform: codeforces
// Contest: 1100
// Rating/Difficulty: 1100
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/224/400739298
// Solved on: 2026-12-03T14:34:03.420Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long ab, bc,ca; cin>>ab>>bc>>ca;
    long long a=sqrt((ab*bc*ca)/(bc*bc));
    long long b=sqrt((ab*bc*ca)/(ca*ca));
    long long c= sqrt((ab*bc*ca)/(ab*ab));
    cout<<(a+b+c)*4<<endl;
    return 0;
}