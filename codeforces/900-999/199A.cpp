// Problem: 199A - Hexadecimal's theorem
// Platform: codeforces
// Contest: 900
// Rating/Difficulty: 900
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/199/401100748
// Solved on: 2026-12-06T14:28:19.801Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long n;
    cin >> n;
    long long prev1 = 0, prev = 1, curr = 1;
    if (n == 0)
        cout << "0 0 0" << endl;
    else
    {
        while (true)
        {
            curr = prev + prev1;
            if (curr == n)
                break;
            prev = prev1;
            prev1 = curr;
        }
        cout << 0 << " " << prev << " " << prev1 << endl;
    }
    return 0;
}