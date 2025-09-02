#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,k,x;
    cin>>n>>k>>x;
    vector<int>vec;
    for(int i=0;i<n;i++)
    {
        int t;
        cin>>t;
        vec.push_back(t);
    }
    vec.insert(vec.begin()+k,x);
    for(int val:vec)
    {
       cout<<val<<" ";
    }

   
    return 0;
}