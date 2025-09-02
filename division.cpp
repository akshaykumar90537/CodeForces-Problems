#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int rate;
		cin>>rate;
		if(rate>=1900) cout<<"Division 1"<<endl;
		if(rate>=1600 && rate<=1899) cout<<"Division 2"<<endl;
		if(rate>=1400 && rate<=1599) cout<<"Division 3"<<endl;
		if(rate<=1399)  cout<<"Division 4"<<endl;
			
	}
	return 0;
}