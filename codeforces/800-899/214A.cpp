// Problem: A - System of Equations
// Platform: codeforces
// Contest: 800
// Rating/Difficulty: 800
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/214/402910557
// Solved on: 2026-12-20T08:25:38.844Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    int count = 0;
    for (int i = 0; i <= min(n, m); i++)
    {
        for (int j = 0; j <= i; j++)
        {
            if ((i * i + j == m && j * j + i == n) || (i * i + j == n && j * j + i == m))
                count++;
        }
    }
    if (n == 1 && m == 1)
        count *= 2;
    cout << count << endl;

    return 0;
}