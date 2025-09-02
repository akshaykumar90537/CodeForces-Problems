#include <bits/stdc++.h>
using namespace std;

int main()
{
int n,m;
cin>>n>>m;
vector<int>a(n);
vector<int>b(m);
for(int i=0;i<n;i++)
{
    cin>>a[i];
}
for(int i=0;i<m;i++)
{
    cin>>b[i];
}
int sum = 0;
if(n < m) cout<<"0\n";
sort(a.rbegin(),a.rend());
sort(b.rbegin(),b.rend());
for(int k=0;k<m-1;k++)
{
    sum = max();
}
cout<<sum<<"\n";
return 0;
}