#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin>>n;
    while(n--)
    {
        int gift;
        cin>>gift;
        
        vector<int>cndy(gift),orange(gift);
        for(int i=0;i<gift;i++)
        {
            cin>>cndy[i];
        }
        for(int i=0;i<gift;i++)
        {
            cin>>orange[i];
        }

        long min_cndy = *min_element(cndy.begin(),cndy.end());
        long min_orange = *min_element(orange.begin(),orange.end());

        long long ans = 0;
        for(int i=0;i<gift;i++)
        {
            ans += max(cndy[i]-min_cndy,orange[i]-min_orange);
             
        }
    
        cout<<ans<<"\n";
    }

return 0;
}