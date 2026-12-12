class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        reverse(s.begin(),s.end());
        int ans=0;
        int i=0;
        while(i<n && s[i]==' '){
            i++;
        }
        while(i<n && s[i]!=' '){
            i++;
            ans++;
        }
        return ans;
    }
};