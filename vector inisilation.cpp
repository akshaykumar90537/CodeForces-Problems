#include<iostream>
#include<vector>
using namespace std;
int main()
{
	vector<int>numbs = {1,2,3,1,5,3,2,2,3,3};

	int count =0;

	for(int val:numbs)
	{
		for(int ele: numbs)
		{
			if(val == ele)
			{
				count++;
			}		
		}
	}
	return 0;
}