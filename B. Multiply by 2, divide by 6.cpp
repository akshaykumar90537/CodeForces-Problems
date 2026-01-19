#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    cin>>n;
    
    while(n--)
    {
        long long a;
        cin>>a;
        
        long long count2 = 0,count3 = 0;
        while(a > 0 && a%2 == 0)
        {
            count2 += 1;
            a /= 2;
        }
        
         while(a > 0 && a%3 == 0)
        {
            count3 += 1;
            a /= 3;
        }
        
        if( a> 1 || count2 > count3) cout<<"-1\n";
        else cout<<(count3-count2)+count3<<endl;
        
    }

    
return 0;
}