class Solution {
public:
    int hammingWeight(int n) {
        vector<int> binary;
        while(n!=0){
            int r = n%2;
            binary.push_back(r);
            n/=2;
        }
        int ans =0;
    for(int i=0; i<binary.size(); i++){
        if(binary[i]==1){
            ans++;
        }
    }
    return ans;
    }
};