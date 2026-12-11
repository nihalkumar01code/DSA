class Solution {
public:
    int mySqrt(int x) {
        int st=0;
        int end=x;
        while(st<=end){
            int mid = (st+end)/2;
            if(1LL*mid*mid == x){
                return mid;
                }
            if(1LL*mid*mid < x){
                st = mid+1;
            }
            else{
                end= mid-1;
            }
        }
        return end;
    }
};