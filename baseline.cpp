#include<vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class BaselineSolution
{
public:
	vector<int> topKFrequent(vector<int>& nums, int k){
		unordered_map<int, int> freq; // A hash map that stores the frequencies of each number.
		for (int x : nums) freq[x]++; // Loops through all the numbers and adds a tally for each number in our hashmap, this is O(n).

		vector<pair<int, int>> pairedMap(freq.begin(), freq.end()); // we copy our hashmap into a vector of pairs for sorting.
		sort(pairedMap.begin(), pairedMap.end(), // This is the bottleneck since it is O(nlogn)
			[](const pair<int, int>& a, const pair<int,int>& b) { // Lambda expression to identify the sorting order.
				return a.second > b.second;
			});

		// Takes the top k from the pairedMap which is sorted.
		vector<int> result;
		for (int i = 0; i < k; i++) result.push_back(pairedMap[i].first); //Adds the key not the count.
		return result;
	}
};
