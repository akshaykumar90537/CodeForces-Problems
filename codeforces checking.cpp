#include<bits/stdc++.h>
using namespace std;
int main()
{
	string x = "codeforces";
	int t;
	cin>>t;
	while(t--)
	{
		bool flag=false;
		char a;
		cin>>a;
        for(int i=0;i<10;i++)
        {
        	if(a==x[i])
        	{
        		flag = true;
        		
        		break;
        	}
    
        }
        if(flag == false )
        {
        	cout<<"NO"<<endl;
		}
		else cout<<"YES"<<endl;
        
	}
	return 0;
}