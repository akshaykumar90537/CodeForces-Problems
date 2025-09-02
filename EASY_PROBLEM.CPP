#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,b=1;
        cin>>n;
        int count = 0;
        while(b<n)
        {
           int a = n-b;
           count++,b++;

        }
        cout<<count<<endl;
    }
    return 0;
}