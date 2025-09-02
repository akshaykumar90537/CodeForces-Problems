#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
   cin>>t;
   while(t--)
   {
    int n;
    cin>>n;
    int amou[n],prod[n];
    for(int i = 0;i < n;i++)
    {
        cin >> amou[i];  
    }
    for(int i = 0;i < n;i++)
    {
        cin >> prod[i];  
    }
    
    int totamou = 0,totprod = 0;
    for(int i=0;i<n;i++)
    {
        if(amou[i] >= prod[i])
        {
             totamou += (prod[i] - amou[i]);
        }
        else 
        {
            totprod  += (amou[i]-prod[i]);
        }
    }

    if(totamou >= totprod)  cout<<"NO"<<endl;
    else  cout<<"YES"<<endl ;
   }

   return 0;
}