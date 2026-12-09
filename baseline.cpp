#include<vector>
using namespace std;

class BaselineSolution
{
public:
	vector<int> topKFrequent(vector<int>& nums, int k)
	{
		vector<int>numbers;
		vector<int>result;
		vector<int>frequency;
		
		//here it will begin counting the amount of frequencies
		for(int i=0; i<nums.size(); i++)
		{
			bool isFound= false;
			
			for(int j=0; j<numbers.size(); j++)
			{
				if(nums[i]==numbers[j])
				{
					frequency[j]++;
					isFound=true;
					break;
				}
			}
			if(isFound==false)
			{
				numbers.push_back(nums[i]);
				frequency.push_back(1);	
			}
		}
		
		//here it will begin to start finding and identifying the top k elements 
		for(int i=0; i<k; i++)
		{
			int maxIndex= 0;
			for(int j=0; j<frequency.size(); j++)
			{
				if(frequency[j]>frequency[maxIndex])
				{
					maxIndex= j;
				}
			}
			result.push_back(numbers[maxIndex]);
			frequency[maxIndex]= 0;
		}
		return result;
	}
};