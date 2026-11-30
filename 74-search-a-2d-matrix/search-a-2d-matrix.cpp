class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int col = matrix[0].size();
        int left =0;
        int right = row*col -1;
        while(left<=right){
            int mid = left+ (right-left)/2 ;
            int value = matrix[mid / col][mid % col]; 
            //mid/col== row no and mid%col == column no
            if (value==target)
            return true;
            else if(value<target){
                left= mid+1;                
            }
            else right = mid-1;
        }
        return false ;
    }
};