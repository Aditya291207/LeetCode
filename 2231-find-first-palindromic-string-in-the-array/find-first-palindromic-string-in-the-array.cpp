class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        int n=words.size();
        for(int i=0;i<n;i++){
            string bakra=words[i];
        reverse(bakra.begin(), bakra.end());
        if(words[i]==bakra){
            return bakra;
        }
        }
        return "";
    }
};