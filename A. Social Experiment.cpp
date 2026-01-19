#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        if(a==2 || a==3) cout<<a<<"\n";
        else if(a%2 == 0) cout<<"0\n";
        else cout<<"1\n";    
    }
return 0;
}