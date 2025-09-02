#include<iostream>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		string s;
		int sum=0,sum1=0;
		cin>>s;
		for(int i=0;i<3;i++)
		{
			sum +=s[i];
		}
		for(int i=3;i<6;i++)
		{
			sum1 +=s[i];
		}
		if(sum == sum1) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
    }
    return 0;
}