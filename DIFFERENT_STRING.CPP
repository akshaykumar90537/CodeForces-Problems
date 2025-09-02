#include<bits/stdc++.h>
#include<string>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
       string r = s;
       sort(s.begin(),s.end());
       if(s!=r)
       {
        cout<<"YES"<<endl<<s<<endl;
        continue;
       } 
       else{
              for(int i=0;i<s.size();++)
       {
        
          if(s[i]==r[i])
         {
          swap(a[i],r[i]);
        
         }
          
       }
       }


       
      
       
       

    }
    return 0;
}
