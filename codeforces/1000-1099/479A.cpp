// Problem: A - Expression
// Platform: codeforces
// Contest: 1000
// Rating/Difficulty: 1000
// Language: C++17
// Verdict: Accepted
// URL: https://codeforces.com/contest/479/submission/338111690
// Solved on: 2026-12-11T17:58:09.360Z

#include<stdio.h>
int main(){
    int a,b,c,one=0;
    scanf("%d%d%d",&a,&b,&c);
    int ans=a+b+c;
    if(a*b*c>ans)
    ans=a*b*c;
    if((a+b)*c>ans)
    ans=(a+b)*c;
    if(a*(b+c)>ans)
    ans=a*(b+c);
    printf("%d",ans);
    return 0;
}