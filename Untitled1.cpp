#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	string name="Timur";
	while(t--)
	{
      int len;
      cin>>len;
      string s;
      cin>>s;
      sort(s.begin(), s.end());
      sort(name.begin(), name.end());
        if(s==name) cout<<"YES"<<endl;
      	else cout<<"NO"<<endl;
    
      
	}
	return 0;
}
