#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin>>n;
    while(n--)
    {
        string a;
        cin>>a;

        vector<int>one;
        int count = 0;
        for(int i=0;i<a.length();i++)
        {
            if(a[i]=='1') count++;
            else{
                one.push_back(count);
                count = 0;
            }
        }
         long ans = 0;
        if(count > 0) one.push_back(count);

        sort(one.begin(),one.end(),greater<int>());
        for(int i=0;i<one.size();i+=2)
        {
           ans += one[i];
        }
        cout<<ans<<"\n";
    }

return 0;
}