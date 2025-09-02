#include <bits/stdc++.h>
using namespace std;

int loerbound(vector<int>& arr,int tar)
{
    int strt = 0,end = arr.size()-1,ans = arr.size();

    while(strt<=end)
    {
        int mid = strt+(end-strt)/2;

        if(arr[mid] >= tar)
        {
            ans = mid;
            end = mid-1;
        }
        else
        {
            strt = mid+1;
        }
    }
    return ans;
}
int main()
{

    int t;
    cin>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<int>v(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater<int>());
        for(int i=1;i<n;i++)
        {
            v[i] += v[i-1];
        }


        for(int i=0;i<q;i++)
        {
            int a;
            cin>>a;
            int lb = loerbound(v,a);
            if(lb == n) cout<<"-1"<<endl;
            else
            {
               cout<<lb+1<<endl;
            }
             
        }
    }
return 0;
}