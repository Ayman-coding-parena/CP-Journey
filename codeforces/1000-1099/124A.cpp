// Problem: 124A - The number of positions
// Platform: codeforces
// Contest: Contest-124
// Rating/Difficulty: 1000
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/124/submission/124
// Solved on: 2026-12-23T09:19:42.316Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, a, b;
    cin >> n >> a >> b;
    int front = n - a - 1;
    if (b >= front)
        cout << front + 1 << endl;
    else
        cout << b + 1 << endl;
    return 0;
}
