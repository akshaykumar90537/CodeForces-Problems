#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int X = 0;
    while(t--)
    {
       string sta;
       cin>>sta;
       if(sta == "X++" || sta == "++X") 
       {
        X++;
        
       }
       else
       {
          X--;
          
       }

    }
    cout<<X;
    return 0;
}