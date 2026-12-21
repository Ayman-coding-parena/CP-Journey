// Problem: A - Business trip
// Platform: codeforces
// Contest: 900
// Rating/Difficulty: 900
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/149/403038705
// Solved on: 2026-12-21T08:40:35.445Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int k;
    cin >> k;
    vector<int> arr(12);
    for (int i = 0; i < 12; i++)
        cin >> arr[i];
    sort(arr.rbegin(), arr.rend());
    int sum = 0, count = 0;
    for (int i = 0; i < 12; i++)
    {
        if (sum >= k)
            break;
        else
        {
            sum += arr[i];
            count++;
        }
    }
    if (sum < k)
        cout << -1 << endl;
    else
        cout << count << endl;

    return 0;
}