class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        int p = n + m;
        int j=0;
        int k=0;
        string ans = "";
        for(int i=0; i<p; i++){
            if(j<n){
                ans.push_back(word1[j]);
                j++;
            }
            if(k<m){
                ans.push_back(word2[k]);
                k++;
            }
        }
        return ans;
    }
};