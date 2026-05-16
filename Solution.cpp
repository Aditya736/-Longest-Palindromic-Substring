class Solution {
public:
string expandaroundcentre(const string &s ,int left, int right){
    while(left>=0 && right<s.size() &&s[left]==s[right]){
        left--;
        right++;
    }
    return s.substr(left+1,right-left-1);
}
    string longestPalindrome(string s) {
            if(s.empty()){
                return "";
            }
            string longest = "";
        
         for(int i=0; i< s.size();i++){
             string p1 = expandaroundcentre(s,i,i) ;
            if(p1.size()>longest.size()){
                longest = p1;
            }
         }
         for(int j =0 ;j<s.size();j++){
            string p2 = expandaroundcentre(s,j,j+1) ;
            if(p2.size()>longest.size()){
                longest = p2;
            }
         }
         return longest;
    }
};