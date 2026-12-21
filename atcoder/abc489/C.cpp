// Problem: C - Meeting Room Reservation
// Platform: atcoder
// Contest: abc489
// Rating/Difficulty: abc489
// Language: C++17
// Verdict: Accepted
// URL: https://atcoder.jp/contests/abc489/submissions/81594803
// Solved on: 2026-12-21T08:46:36.178Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long n, q;
    cin >> n >> q;
    vector<long long> l(n), r(n);
    for (long long i = 0; i < n; i++)
    {
        cin >> l[i] >> r[i];
    }
    vector<pair<long long, long long>> querie(q);
    for (long long i = 0; i < q; i++)
    {
        cin >> querie[i].first >> querie[i].second;
    }
    sort(l.begin(), l.end());
    sort(r.begin(), r.end());
    vector<long long> count(q, 0);
    for (long long i = 0; i < q; i++)
    {
        long long right = l.end() -
                          lower_bound(l.begin(), l.end(), querie[i].second);

        long long left = upper_bound(r.begin(), r.end(), querie[i].first) - r.begin();
        count[i] = left + right;
    }

    for (long long i = 0; i < q; i++)
        cout << count[i] << endl;
    return 0;
}