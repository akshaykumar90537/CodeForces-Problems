#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a,b,c,t;
	cin>>t;
	cin>>a>>b>>c;
	while(t--)
	{
	if(b>a && b<c) cout<<"stair"<<" ";
	if(b>a && b>c) cout<<"pair"<<" ";
	else cout<<"none";
	}
	
	return 0;
}
