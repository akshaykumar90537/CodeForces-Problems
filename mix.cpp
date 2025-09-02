#include<iostream>
#include<vector>
using namespace std;


int main()
{
	vector<int> nums{1,2,34,6,2,3,2};

	for(int val: nums)
	{
	   int count =0;
		for(int ele:nums)
		{
			if(ele == val)
			{
				count++;
			}
		}
	}
	cout<<count<<" "<<ele;
	return 0;
}
