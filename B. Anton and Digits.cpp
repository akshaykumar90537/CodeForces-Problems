#include <bits/stdc++.h>
using namespace std;

int main()
{

    int a2,a3,a5,a6;
    cin>>a2>>a3>>a5>>a6;

    long ans = 0;
    
    ans += 256  * min(a2,min(a5,a6));
    ans += 32 *  min(a3,a2- min(a2,min(a5,a6)));
    cout<<ans;
return 0;
}