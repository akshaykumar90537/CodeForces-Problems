#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin>>n;
    long double sum = 0;
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        sum += a;
    }
    cout<<fixed<<setprecision(12)<<(sum/n);
return 0;
}