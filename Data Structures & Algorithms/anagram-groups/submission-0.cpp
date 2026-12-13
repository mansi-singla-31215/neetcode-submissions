class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> output;
        unordered_map<string, vector<string>> mp;
        for(const string& s : strs){
            vector<int> v(26, 0);
            for(int i = 0; i < s.size(); i++){
                v[s[i]-'a']++;
            }
            string common = "";
            for(int j = 0; j < 26; j++){
                common += to_string(v[j]);
                common += ',';
            }
            mp[common].push_back(s);
        }
        for(const auto& pair: mp){
            output.push_back(pair.second);
        }
        return output;
    }
};
