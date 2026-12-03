// Critical implementation problem. Uses O(n^2)
// Problem: 165A - Supercentral Point
// Platform: codeforces
// Contest: Contest-165
// Rating/Difficulty: 1000
// Language: C++23 (GCC 14-64, msys2)
// Verdict: Accepted
// URL: https://codeforces.com/contest/165/submission/165
// Solved on: 2026-12-03T14:26:57.691Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> v(n);

    for(int i = 0; i < n; i++)
        cin >> v[i].first >> v[i].second;

    int ans = 0;

    for(int i = 0; i < n; i++) {
        bool up = false, down = false;
        bool left = false, right = false;

        for(int j = 0; j < n; j++) {
            if(v[i].first == v[j].first) {
                if(v[j].second > v[i].second) up = true;
                if(v[j].second < v[i].second) down = true;
            }

            if(v[i].second == v[j].second) {
                if(v[j].first > v[i].first) right = true;
                if(v[j].first < v[i].first) left = true;
            }
        }

        if(up && down && left && right)
            ans++;
    }

    cout << ans << endl;
}
