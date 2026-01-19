#include <bits/stdc++.h>
using namespace std;

int  main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        vector<int>arr(a);
        for(int i=0;i<a;i++)
        {
            cin>>arr[i];
        }
        int ans = INT_MAX;
        sort(arr.begin(),arr.end());
        for(int i=1;i<a;i++)
        {
            ans = min(ans,arr[i]-arr[i-1]);
        }
        cout<<ans<<"\n";
    }
    return 0;
}