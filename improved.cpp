#include<vector>
#include<unordered_map>
using namespace std;

class ImprovedSolution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
	{
        //here the hash map will store each number and its frequency
		unordered_map<int, int> frequency;

        // Count how many times each number appears
        for (int i = 0; i < nums.size(); i++) 
		{
            frequency[nums[i]]++;
        }
		
		//the vector will create buckets to group numbers based on their certain frequency
        vector<vector<int>> buckets(nums.size() + 1);

        // Group numbers based on their frequency
        for (auto it = frequency.begin(); it != frequency.end(); it++) 
		{
            int number = it->first;
            int count = it->second;
            buckets[count].push_back(number);
        }

		//this vector will store the final k most frequent numbers
        vector<int> result;

        // this will start with the highest frequency and go backwords from there
        for (int i = nums.size(); i >= 1; i--) 
		{
            for (int j = 0; j < buckets[i].size(); j++) 
			{
                result.push_back(buckets[i][j]);
                if (result.size() == k) 
				{
                    return result;
                }
            }
        }
        return result;
    }
};