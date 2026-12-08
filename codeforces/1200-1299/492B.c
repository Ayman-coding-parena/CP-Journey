// Problem: 492B - Vanya and Lanterns
// Platform: codeforces
// Contest: 1200
// Rating/Difficulty: 1200
// Language: C
// Verdict: Accepted
// URL: https://codeforces.com/problemset/submission/492/401348708
// Solved on: 2026-12-08T18:03:43.746Z

#include<stdio.h>
int main()
{
   long long int n,l;
    scanf("%lld%lld",&n,&l);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                temp= arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("\n");
    double max=0;
    for(int i=0;i<n-1;i++){
        if((arr[i+1]-arr[i])>max)
        max=arr[i+1]-arr[i];
    }
        if(arr[0]*2>max)
        max=arr[0]*2;
        if((l-arr[n-1])*2>max)
        max=(l-arr[n-1])*2;
    printf("%.10lf",max/2);

    return 0;
}