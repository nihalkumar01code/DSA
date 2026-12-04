class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int totsum = 0;
        int leftsum = 0;
        for(int i =0; i<n; i++){
            totsum += nums[i]; 
        }
        for(int j=0; j<n; j++){
            int rightsum = totsum - leftsum - nums[j];
            if(leftsum == rightsum){
                return j;
            }
            leftsum += nums[j];
        }
        return -1;
    }
};