#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        vector<int>arr(a);
        for(int i=0;i<a;i++)
        {
            cin>>arr[i];
        }
                sort(arr.begin(),arr.end());


        arr.erase(unique(arr.begin(),arr.end()),arr.end());

        cout<<arr.size()<<"\n";
    }
return 0;
}