#include <bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int maxSum=INT_MIN;
        int currSum=0;
        for(int i=0;i<n;i++){
            currSum+=nums[i];
            maxSum=max(maxSum,currSum);
            if(currSum<0)currSum=0;
        }
        return maxSum;
    }

int main() {
  int n;
  cin>>n;
  vector<int> nums;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    nums.push_back(x);
  }
  int sum=maxSubArray(nums);
    cout<<sum<<endl;
  return 0;
}
