class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                int num = s[i] - '0';
                if(find(arr.begin(), arr.end(), num) == arr.end()) {
                    arr.push_back(num);
                }
            }
        }
        sort(arr.begin(), arr.end());
        if(arr.size() < 2) {
            return -1;
        }

        return arr[arr.size() - 2];
    }
};