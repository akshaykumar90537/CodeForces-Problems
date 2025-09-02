#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
	string s;
	int count=0;
	cin>>s;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]!=0)
		{
			count++;
		}
		
	}
	cout<<count<<endl;
		for(int i=0;i<s.size();i++)
	{
		if(s[i]!=0)
		{
		  cout<<s[i];
		  for(int j=i+1;j<s.size();j++)
		  {
		  	cout<<'0';
		  }
		  cout<<" ";
		}
	  
	}
	cout<<endl;
	
	}
	return 0;
}
