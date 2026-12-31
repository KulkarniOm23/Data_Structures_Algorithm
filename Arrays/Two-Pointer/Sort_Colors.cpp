#include <bits/stdc++.h>
using namespace std;

vector<int> sortColors(vector<int>&nums){
    int n=nums.size();
    int i=0, j=0, k=n-1;
    while(j<=k){
        int ele=nums[j];
        if(ele==0){
            swap(nums[i],nums[j]);
            i++;
            j++;
        }
        else if(ele==1)j++;
        else{
            swap(nums[j],nums[k]);
            k--;
        }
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
  sortColors(nums);
  for(int i=0;i<n;i++){
    cout<<nums[i]<<" ";
  }
  return 0;
}
