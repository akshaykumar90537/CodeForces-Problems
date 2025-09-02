#include<iostream>
using namespace std;
int main()
{
	int n,x;
	int binform = n;
	int ans =1;
	while(n>0)
	{
		if(binform%2==1)
		{
			ans *=x;
		}
		x*=x;
		binform/=2;
		
	}
	return 0;
}
