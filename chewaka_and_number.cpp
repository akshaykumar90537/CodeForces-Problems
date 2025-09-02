#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string x;
    cin>>x;
    int n = x.size();
    string ans = "";
   for(int i=0;i<x.size();i++)
   {
    char ch = x[i];
    int y = ch - '0';
    int invert = 9 - y;
    ans += (min(invert,y))+'0';  // int to char;
   }
   if(ans[0] == '0')
   {
    ans[0]  = '9';
   }
   cout<<ans;
}