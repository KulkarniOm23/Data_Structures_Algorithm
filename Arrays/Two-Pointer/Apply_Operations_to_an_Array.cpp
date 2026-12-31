#include <bits/stdc++.h>
using namespace std;

vector<int> applyOperations(vector<int>&nums){
    int n=nums.size();
    for(int i=0;i<n-1;i++){
        int ele1=nums[i];
        int ele2=nums[i+1];
        if(ele1==ele2){
            nums[i]=2*nums[i];
            nums[i+1]=0;
        }
    }
    int i=0,j=0;
    while(j<n){
        int ele=nums[j];
        if(ele!=0){
            swap(nums[i],nums[j]);
            i++;
        }
        j++;
    }
    return nums;
}
int main() {
  int n;
  cin>>n;
  vector<int> nums;
  for(int i=0;i<n;i++){
    int ele;
    cin>>ele;
    nums.push_back(ele);
  }
  vector<int> ans=applyOperations(nums);
  for(int i=0;i<n;i++){
    cout<<nums[i]<<" ";
  }
  return 0;
}
