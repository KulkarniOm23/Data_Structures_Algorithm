#include <bits/stdc++.h>
using namespace std;

int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        int i=0,j=0;
        while(j<n){
            if(nums[j]!=val){
                nums[i]=nums[j];
                i++;
            }
            j++;
        }
        return i;
    }


int main() {
  int n,val;
  cin>>n>>val;
  vector<int> v;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    v.push_back(x);
  }
  int sz=removeElement(v,val);
  cout<<sz<<endl;
  for(int i=0;i<sz;i++){
    cout<<v[i]<<" ";
  }
  return 0;
}
