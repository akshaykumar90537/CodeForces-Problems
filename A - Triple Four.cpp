#include <bits/stdc++.h>
using namespace std;

int main()
{
int t;
cin>>t;
int arr[t];
bool find = false;
for(int i=0;i<t;i++)
{
    cin>>arr[i];
}
for(int i=0;i<t-2;i++)
{
    if(arr[i] == arr[i+1] && arr[i+1] == arr[i+2])
    {
        find = true;
    }
}
if(find)
{
    cout<<"Yes\n";

}
else
{
    cout<<"No\n";
}
return 0;
}