#include<bits/stdc++.h>
using namespace std;


void solve()
{

    int a;
    string s;
    cin>>a>>s;
    int i =0 ,j = a-1;
    while(i<j)
    {
        if(s[i] != s[j])
        { 
            int diff = abs(s[i] - s[j]);
            if(diff != 2)
            {
                cout<<"NO"<<endl;
                return;
            }
        }
        i++;
        j--;
    }
    cout<<"YES"<<endl;
}
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        solve();
}

return 0;
}