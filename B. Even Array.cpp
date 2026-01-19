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
        vector<int>arr(a);
        int x = 0,y=0;
        for(int i=0;i<a;i++)
        {
            cin>>arr[i];
            if(arr[i]%2 == 0 && i%2 == 1) x++;
            if(i%2 == 0 && arr[i]%2 == 1) y++;
           
        }
        
        if(x == y) cout<<x<<"\n";
        else cout<<"-1\n";
    }

return 0;
}