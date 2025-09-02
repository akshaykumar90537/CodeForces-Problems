#include <bits/stdc++.h>
using namespace std;

int main()
{
int t;
cin>>t;
while(t--)
{
    int n,k,p,count = 0,sum = 0;
    cin>>n>>k>>p;
    vector<int>vec(n);
     if(k == 0) cout<<"0\n";
     for(int i=0;i<n;i++)
     {
       vec[i] = p;
       sum += vec[i];
       count++;
       if(sum == k)
       {
        break;
       }
       
     }
     if(sum == k)
     {
        cout<<count<<"\n";
     }
     else
     {
        cout<<"-1\n";
     }
     

}
return 0;
}