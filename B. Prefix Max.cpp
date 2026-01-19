#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define mp make_pair
#define int long long
const int N = 1000000007;
signed main(){
ios_base::sync_with_stdio(0);
cin.tie(0);


int t;
cin>>t;
while(t--)
{
    int n;
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }


    sort(arr.begin(),arr.end(),greater<int>());

    cout<<arr[0]*n<<"\n";

}

return 0;
}