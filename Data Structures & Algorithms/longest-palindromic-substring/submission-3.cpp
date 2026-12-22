class Solution {
public:
    string longestPalindrome(string s) {
        int pos = 0;
        int length = 0;
        for(int i = 0; i < s.size(); ++i){
            // i being at the center and expand left and right to see if the Palindrome can be formed.
            int l=i, r=i;
            while(l>=0 && r< s.size() && s[l] == s[r]){
                if(r-l +1 > length){
                    pos = l;
                    length = r-l+1;
                }
                l--;
                r++;
            }
            l = i;
            r = i + 1;
            while(l>=0 && r< s.size() && s[l] == s[r]){
                if(r-l +1 > length){
                    pos = l;
                    length = r-l+1;
                }
                l--;
                r++;
            }
        }
        return s.substr(pos, length);
    }
};
