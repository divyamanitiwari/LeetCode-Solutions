class Solution {
private:
    void solve(string digits, string output, int idx, string mapping[], vector<string> &ans){
        if(idx>=digits.size()){
            ans.push_back(output);
            return;
        }

        int num = digits[idx] - '0';
        string value = mapping[num];

        for(int i = 0; i<value.size(); i++){
            output.push_back(value[i]);
            solve(digits, output, idx+1, mapping, ans);
            output.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if(digits.size()==0){
            return ans;
        }
        string output = "";
        int idx = 0;
        string mapping[10] = {"", "", "abc", "def", "ghi", "jkl","mno", "pqrs", "tuv", "wxyz"};

        solve(digits, output, idx, mapping, ans);
        return ans;  
    }
};