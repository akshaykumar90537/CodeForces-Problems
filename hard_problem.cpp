#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int m,a,b,c;
        cin>>m>>a>>b>>c;
        int sum=0;
        if(a>=m)
        {
          sum+=m;
        }
        else if(a<m)
        {
             sum +=a;
             if(c>=m-a)   
             {
                sum+=m-a;
                c -=(m-a);
             }
             else if(c>0 && c<m-a)
             {
                sum+=c;
                c=0;
             }
        } 
         if(b>=m)
        {
          sum+=m;
        }
        else if(b<m)
        {
            sum +=b;
             if(c>=m-b)   
             {
                sum+=m-b;
                c -=(m-b);
             }
             else if(c>0 && c<m-b)
             {
                sum+=c;
                c=0;
             }
        } 
    
        cout<<sum<<endl;
    }
    return 0;
}