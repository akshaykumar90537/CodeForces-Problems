#include <bits/stdc++.h>
using namespace std;

int powermod(int n,int k,long m)
{
    if(k == 0) return 1;
    if(k == 1) return n;

    int x = powermod(n,k/2,m)%m;
    long ans = 0;

    if(k%2 == 0)
    {
        ans = (x%m * x%m)%m;
    }
    else
    {
        ans = (x%m * x%m)%m;
        ans = (x%m * n%m)%m;
    }
}
int main()
{
int n,k;
cin>>n>>k;

powermod(n,k,100000007);
return 0;
}