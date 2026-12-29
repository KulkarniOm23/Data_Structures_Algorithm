#include <bits/stdc++.h>
using namespace std;

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=m-1, j=n-1, k=m+n-1;
        while(i>=0 && j>=0){
            int x=nums1[i];
            int y=nums2[j];
            if(x>y){
                nums1[k]=nums1[i];
                i--;
                k--;
            }
            else{
                nums1[k]=nums2[j];
                j--;
                k--;
            }
        }
        while(j>=0){
            nums1[k]=nums2[j];
            j--;
            k--;
        }
        for(int i=0;i<m+n;i++){
            cout<<nums1[i]<<" ";
        }
    }

int main() {
  int n,m;
  cin>>n>>m;
  vector<int> a(m+n,0),b(m,0);
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a[i]=x;
  }
  for(int i=0;i<m;i++){
    int x;
    cin>>x;
    b[i]=x;
  }
  merge(a,n,b,m);
  return 0;
}
