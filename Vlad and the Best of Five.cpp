#include<bits/stdc++.h>
using namespace std;
int main()
{
	
	int t;
	cin>>t;
	while(t--)
	{
		int count = 0,count1 =0;
		string a;
		cin>>a;
		for(int i=0;i<5;i++)
		{
				if(a[i]=='A') 
		        {
		        	count++;
		        }
		            else count1++;
		}
	
	if(count>count1) cout<<"A"<<endl;
	else cout<<"B"<<endl;
	}

	return 0;
}
