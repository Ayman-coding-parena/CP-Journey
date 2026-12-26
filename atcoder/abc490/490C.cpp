// Problem: C - Belt's Can Badge
// Platform: codeforces
// Contest: abc490
// Rating/Difficulty: abc490
// Language: C++17
// Verdict: Accepted
// URL: https://atcoder.jp/contests/abc490/submissions/81701327
// Solved on: 2026-12-26T18:01:05.050Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int w;
    cin >> w;
    string s1, s2;
    cin >> s1 >> s2;
    bool arr[2][w];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < w; j++)
        {
            if (i == 0 && s1[j] == '.')
                arr[i][j] = true;
            else if (i == 1 && s2[j] == '.')
                arr[i][j] = true;
            else
                arr[i][j] = false;
        }
    }
    int m = 0;
    int flag[2][w];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < w; j++)
            flag[i][j] = 0;
    }
    int none = 0;
    for (int j = 0; j < w; j++)
    {
        if (j > 0)
            none = max({none, flag[0][j - 1], flag[1][j - 1]});

        for (int i = 0; i < 2; i++)
        {
            if (arr[i][j])
            {
                int prev = 0;
                if (j > 0)
                    prev = flag[1 - i][j - 1];
                flag[i][j] = max(prev, m) + 1;
            }
        }
        m = none;
    }
    cout << max({none, flag[0][w - 1], flag[1][w - 1]}) << endl;

    return 0;
}
