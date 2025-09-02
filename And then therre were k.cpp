#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long a;
    cin>>a;
    long long x = a;

    while(a>0)
    {
        a -= 1;
        x &= a;
    }

    cout<<a<<endl;

}
int main()
{

    long long t,i = 0;
    cin>>t;

    while(t--)
    {
        solve();
    }
return 0;
}