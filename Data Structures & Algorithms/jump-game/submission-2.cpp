class Solution {
public:
    bool canJump(vector<int>& nums) {
     int n=nums.size();
    int maxy=0;
    int flag=0;
    for(int i=0;i<n-1;i++){
        if(maxy==n-1){
            return true;
        }
        if(nums[i]==0&&maxy<n-1&&nums[maxy]==0){
            flag=1;
        }
        maxy=max(maxy,i+nums[i]);
    }  
    if(flag==1)
    return false;
    return true;
    }
};
