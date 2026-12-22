// Problem: 219A - k-String
// Platform: codeforces
// Contest: Contest-219
// Rating/Difficulty: 1000
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/219/submission/219
// Solved on: 2026-12-22T09:26:32.672Z

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int k;
    cin >> k;
    string s;
    cin >> s;
    vector<int> arr(26, 0);
    for (int i = 0; i < s.length(); i++)
    {
        arr[int(s[i] - 'a')]++;
    }
    bool flag = true;
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] % k != 0)
        {
            flag = false;
            break;
        }
    }
    if (!flag)
        cout << -1 << endl;
    else
    {
        string ans = "";
        vector<int> temp(26, 0);
        for (int i = 0; i < 26; i++)
        {
            temp[i] = arr[i] / k;
        }
        for (int i = 0; i < 26; i++)
        {
            for (int j = 0; j < temp[i]; j++)
                ans += char('a' + i);
        }
        string cp = ans;
        for (int i = 1; i < k; i++)
            ans += cp;
        for (int i = 0; i < ans.length(); i++)
            cout << ans[i];
        cout << endl;
    }
    return 0;
}
