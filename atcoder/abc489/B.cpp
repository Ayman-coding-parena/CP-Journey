// Problem: B - Matchups
// Platform: atcoder
// Contest: abc489
// Rating/Difficulty: abc489
// Language: C++17
// Verdict: Accepted
// URL: http://atcoder.jp/contests/abc489/submissions/81582724
// Solved on: 2026-12-21T08:45:59.764Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    set<pair<int, int>> arr;
    for (int i = 0; i < m; i++)
    {
        int c, d;
        cin >> c >> d;
        if (c > d)
            arr.insert({c, d});
        else
            arr.insert({d, c});
    }
    cout << size(arr) << endl;

    return 0;
}