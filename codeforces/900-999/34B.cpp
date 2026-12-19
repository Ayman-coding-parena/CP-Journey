// Problem: B - Sale
// Platform: codeforces
// Contest: 900
// Rating/Difficulty: 900
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/34/402781934
// Solved on: 2026-12-19T07:24:42.549Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    sort(arr.begin(), arr.end());

    int sum = 0;
    for (int i = 0; i < m; i++)
    {
        if (arr[i] <= 0)
            sum += arr[i];
        else
            break;
    }
    cout << abs(sum) << endl;

    return 0;
}