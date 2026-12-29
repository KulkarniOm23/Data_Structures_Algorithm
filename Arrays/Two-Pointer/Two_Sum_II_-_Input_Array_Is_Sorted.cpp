#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int> &nums, int target){
    int n=nums.size();
    int i=0, j=n-1;
    while(i<j){
        int sum=nums[i]+nums[j];
        if(sum==target){
            return {i+1,j+1};
        }
        else if(sum>target)j--;
        else i++;
    }   
    return {-1,-1};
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
  int target;
  cin>>target;
  vector<int> ans=twoSum(nums,target);
  for(int i=0;i<2;i++){
    cout<<ans[i]<<" ";
  }
  return 0;
}
