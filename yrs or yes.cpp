#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		string name;
		cin>>name;
	transform(name.begin(), name.end(), name.begin(),
              ::toupper);
		if(name == "YES")  cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	return 0;
}
