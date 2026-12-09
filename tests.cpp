#include<iostream>
#include<vector>
#include<cassert>
#include<algorithm>
#include "baseline.cpp"
#include "improved.cpp"
using namespace std;

int main()
{
	BaselineSolution basic;
	ImprovedSolution improved;
	
	//this will be test 1
	vector<int> nums= {1,2,2,3,3,3};
	int k= 2;
	
	//answer should be: 
	vector<int> answer= {2,3};
	
	//this will use test 1 on both solutions
	vector<int> basicsResult= basic.topKFrequent(nums,k);
	vector<int> improvedResult= improved.topKFrequent(nums,k);
	
	//this will organize the asnwers before comparing them 
	sort(basicsResult.begin(),basicsResult.end());
	sort(improvedResult.begin(), improvedResult.end());
	sort(answer.begin(), answer.end());
	
	//this will check if both answers are correct
	assert(basicsResult==answer);
	assert(improvedResult==answer);
	cout<<"Test 1 was successful"<<endl;
	
	//test 2: only one input
	nums= {9};
	k= 1;
	answer= {9};
	
	basicsResult=basic.topKFrequent(nums,k);
	improvedResult=improved.topKFrequent(nums,k);
	
	assert(basicsResult==answer);
	assert(improvedResult==answer);
	cout<<"Test 2 was successful"<<endl;
	
	//test 3: input is only one number repeated
	nums= {2,2,2,2,2,2};
	k= 1;
	answer= {2};
	
	basicsResult=basic.topKFrequent(nums,k);
	improvedResult=improved.topKFrequent(nums,k);
	
	assert(basicsResult==answer);
	assert(improvedResult==answer);
	cout<<"Test 3 was successful"<<endl;
	
	//test 4: input is only negative numbers
	nums= {-1,-1,-2,-2,-2,-2,-3,-3,-3};
	k= 2;
	answer= {-3,-2};
	
	basicsResult=basic.topKFrequent(nums,k);
	improvedResult=improved.topKFrequent(nums,k);
	
	sort(basicsResult.begin(),basicsResult.end());
	sort(improvedResult.begin(), improvedResult.end());
	
	assert(basicsResult==answer);
	assert(improvedResult==answer);
	cout<<"Test 4 was successful"<<endl;
	
	//test 5: input contains a zero
	nums= {0,0,0,1,1};
	k= 2;
	answer= {0,1};
	
	basicsResult=basic.topKFrequent(nums,k);
	improvedResult=improved.topKFrequent(nums,k);
	
	sort(basicsResult.begin(),basicsResult.end());
	sort(improvedResult.begin(), improvedResult.end());
	
	assert(basicsResult==answer);
	assert(improvedResult==answer);
	cout<<"Test 5 was successful"<<endl;
	
	//test 6: input has all different numbers
	nums= {0,1,2,3,4,5,6};
	k= 7;
	answer= {0,1,2,3,4,5,6};
	
	basicsResult=basic.topKFrequent(nums,k);
	improvedResult=improved.topKFrequent(nums,k);
	
	sort(basicsResult.begin(),basicsResult.end());
	sort(improvedResult.begin(), improvedResult.end());
	
	assert(basicsResult==answer);
	assert(improvedResult==answer);
	cout<<"Test 6 was successful"<<endl;
	cout<<"! All tests were sucessful !"<<endl;
}