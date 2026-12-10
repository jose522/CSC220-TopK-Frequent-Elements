#include<iostream>
#include<vector>
#include<chrono>
#include"baseline.cpp"
#include"improved.cpp"
using namespace std;

int main()
{
	BaselineSolution basic;
	ImprovedSolution improved;
	
	//this will be for large input sizes
	vector<int> sizes={50,100,500,1000,2000,5000,10000,50000,100000,200000};
	for(int i=0; i<sizes.size();i++)
	{
		vector<int> nums;
		int k=10;
		for(int j=0; j<sizes[i]; j++)
		{
			nums.push_back(j);
		}
		double basicSolutionTime= 0;
		double improvedSolutionTime= 0;
		
		for(int j=0; j<5; j++)
		{
			//this will track the time for the basic solution
			auto basicSolutionStart= chrono::steady_clock::now();
			vector<int> basicSolutionResult= basic.topKFrequent(nums,k);
			auto basicSolutionEnds= chrono::steady_clock::now();
			basicSolutionTime+=chrono::duration<double,milli>(basicSolutionEnds-basicSolutionStart).count();
			
			//this will track the time for the improved solution
			auto improvedSolutionStart= chrono::steady_clock::now();
			vector<int> improvedSolutionResult= improved.topKFrequent(nums,k);
			auto improvedSolutionEnds= chrono::steady_clock::now();
			improvedSolutionTime+=chrono::duration<double,milli>(improvedSolutionEnds-improvedSolutionStart).count();
			
			//this will make sure if both results contain k elements
			if(basicSolutionResult.size()!=k || improvedSolutionResult.size()!=k)
			{
				cout<<"Invalid result size"<<endl;
				return 1;
			}
		}
		cout<<"Input size: "<<sizes[i]<<endl;
		cout<<"Basic solution time : "<<basicSolutionTime/5<<" ms"<<endl;
		cout<<"Improved solution time : "<<improvedSolutionTime/5<<" ms"<<endl;
	}
	return 0;
}