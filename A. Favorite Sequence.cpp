#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int>v(n),ans;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }

    int left=0,right=n-1;
        
    while(left <= right)
    {
        for(int i=0;i<n;i++)
        {
            if(i%2 == 0)
            {
                ans.push_back(v[left++]);
            }
            else
            {
                ans.push_back(v[right--]);
            }
        }
    }
    for(auto a:ans)
    {
        cout<<a<<" ";
    }
    cout<<"\n";
}
int main()
{

    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
return 0;
}