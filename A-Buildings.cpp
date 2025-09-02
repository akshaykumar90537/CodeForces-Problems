#include<bits/stdc++.h>
using namespace std;
int find(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i] > arr[0])
        {
           return i+1;
        }
    }
    return -1;
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   int p = find(arr,n);
   cout<<p;
   
    return 0;
}