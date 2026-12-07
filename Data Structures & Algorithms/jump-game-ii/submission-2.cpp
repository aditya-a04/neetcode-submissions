class Solution {
public:
    int jump(vector<int>& nums) {
      int n=nums.size();
      int l=0;
      int r=0;
      int jumpk=0;
      while(r<n-1){
        int farthest=0;
        for(int k=l;k<=r;k++){
            farthest=max(farthest,k+nums[k]);
        }
        l=r+1;
        r=farthest;
        jumpk++;
      }
      return jumpk;  
    }

};
