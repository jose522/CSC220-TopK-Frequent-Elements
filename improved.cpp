#include<vector>
#include<unordered_map>
using namespace std;

class ImprovedSolution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
		unordered_map<int, int> freq; // A hash map that stores frequencies
		for (int x : nums) freq[x]++; // Adds or increases the counter for each key.

		int n = nums.size();
		vector<vector<int>> buckets(n + 1); // Create the "buckets".
		for (auto& p : freq) buckets[p.second].push_back(p.first); // Puts each number into its corresponding bucket.

		// Goes through the buckets and returns the top k.
		vector<int> result;
		for (int i = n; i >= 1; i--){
			for (int x : buckets[i]){
				result.push_back(x);
				if((int)result.size() == k) return result;
			}
		}
		return result;
	}
};
