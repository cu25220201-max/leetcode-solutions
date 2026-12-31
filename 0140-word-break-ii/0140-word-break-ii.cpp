class Solution {
public:

    unordered_set<string> st;
    unordered_map<int, vector<string>> memo;

    vector<string> solve(string &s, int start) {

        
        if(memo.count(start)) {
            return memo[start];
        }

        vector<string> ans;

        
        if(start == s.length()) {
            ans.push_back("");
            return ans;
        }

       
        for(int end = start + 1; end <= s.length(); end++) {

            string word = s.substr(start, end - start);

           
            if(st.count(word)) {

                vector<string> suffix = solve(s, end);

                for(string str : suffix) {

                    if(str.empty()) {
                        ans.push_back(word);
                    }
                    else {
                        ans.push_back(word + " " + str);
                    }
                }
            }
        }

        return memo[start] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {

        st = unordered_set<string>(wordDict.begin(), wordDict.end());

        memo.clear();

        return solve(s, 0);
    }
};