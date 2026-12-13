

class Solution {
public:

    string encode(vector<string>& strs) {
        string output = "";
        for(const string& s: strs){
            int n = s.size();
            output = output + to_string(n) + ';' + s;
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> sol;
        while(!s.empty()){
            int n = s.find(';');
            int count = stoi(s.substr(0, n));
            string str = s.substr(n+1, count);
            sol.push_back(str);
            s = s.substr(n+count+1);
        }
        return sol;
    }
};
