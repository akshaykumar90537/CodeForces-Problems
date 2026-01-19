#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a;
    cin>>a;
    
    while(a--){
        string n;
        cin>>n;
        long ones = count(n.begin(),n.end(),'1');
         long twos = count(n.begin(),n.end(),'0');

         long minn = min(ones,twos);
        if(ones == 0 || twos == 0) cout<<"NET\n";
        else if(minn%2 == 0) cout<<"NET\n";
         else cout<<"DA\n";
    }
        
return 0;
}