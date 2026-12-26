// Problem: B - Ring of Can Badges
// Platform: codeforces
// Contest: abc490
// Rating/Difficulty: abc490
// Language: C++17
// Verdict: Accepted
// URL: https://atcoder.jp/contests/abc490/submissions/81685494
// Solved on: 2026-12-26T18:00:26.940Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin>>n;
    vector <int> a(n);
    vector <int> b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    int m=INT_MIN;
    for(int i=0;i<n;i++){
        int c=0;
        for(int j=0;j<n;j++){
            if(a[j]==b[(j+i)%n]) c++;
        }
        m=max(m,c);
    }
    cout<<m<<endl;
    return 0;
}
