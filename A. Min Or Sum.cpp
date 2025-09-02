#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int sum = 0;

    for(auto a:v)
    {
        sum = sum|a;
    }
    cout<<sum<<"\n";
}
int main()
{

    int n;
    cin>>n;
    while(n--)
    {
        solve();
    }
return 0;
}