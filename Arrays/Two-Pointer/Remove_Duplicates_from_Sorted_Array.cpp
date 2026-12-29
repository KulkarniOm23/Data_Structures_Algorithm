#include <bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int>& nums) {
        int i=0;
        for(int j=1; j<nums.size();j++){
            if(nums[j]!=nums[i]){
                i++;
                nums[i]=nums[j];
            }
        }
        return i+1;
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
    int ind=removeDuplicates(nums);
    cout<<ind<<endl;
    for(int i=0;i<ind;i++){
        cout<<nums[i]<<" ";
    }
  return 0;
}
