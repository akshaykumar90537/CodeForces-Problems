#include <bits/stdc++.h>
using namespace std;

int main()
{

    int a;
    cin>>a;
    while(a--)
    {
        int n,m;
        cin>>n>>m;
        int ans = 0;

        char arr[n+1][m+1];
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                cin>>arr[i][j];
                
            }
        }

        for(int i=1;i<m;i++)
        {
            if(arr[n][i] != 'R') ans += 1;
        }
         
         for(int i=1;i<n;i++)
        {
            if(arr[i][m] != 'D') ans += 1;
        }
                

        cout<<ans<<"\n";

       
    }



return 0;
}