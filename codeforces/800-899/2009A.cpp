// Problem: 2009A - Minimize!
// Platform: codeforces
// Contest: Contest-2009
// Rating/Difficulty: 800
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/2009/submission/2009
// Solved on: 2026-12-26T17:54:54.483Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int m = INT_MAX;
        for (int i = a; i <= b; i++)
        {
            m = min(m, (i - a) + (b - i));
        }
        cout << m << endl;
    }

    return 0;
}
