#include<iostream>
using namespace std;
int main()
{
	string s= "codeforces";
	int t;
	cin>>t;
	while(t--)
	{
		int count=0;
		string a;
		cin>>a;
		for(int i=0;i<10;i++)
		{
             if(a[i]!=s[i] )
		    {
			  count++;
		    }
		     
		}
		cout<<count<<endl;
	}
return 0;
}