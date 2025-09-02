#include <bits/stdc++.h>
#include<vector>
using namespace std;
#define pb push_back
#define mp make_pair
 #define int long long
#define endl 
const int N = 1000000007;
signed main(){
ios_base::sync_with_stdio(0);
cin.tie(0);

   int t;
   cin>>t;
   while(t--)
   {
    int n,k,score = 0;
    cin>>n>>k;
     int arr[n]; 
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for(int i =0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i] + arr[j] == k)
            {
                score++;
                arr[i] = 0;
                arr[j] = 0;
                
            
            }
        }
    }

    cout<<score<<" \n";

   }

    return 0;
}
