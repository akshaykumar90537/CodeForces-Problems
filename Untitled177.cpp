#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	for(int i=0;i<t;i++)
	{
		int n,sum=0,r;
		cin>>n;
		r = n%10;
		sum =sum+r;
		n = n/10;
		cout<<sum+n<<endl;
		
	}
	return 0;
}
