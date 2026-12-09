class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> ans;
        vector<int> sol;
        int first, second;
        for(int i = 0; i < nums.size(); i++){
            if(ans[target-nums[i]] > 0){
                first = i;
                second = ans[target-nums[i]]-1;
                if(first > second){
                    sol.push_back(second);
                    sol.push_back(first);
                }else{
                    sol.push_back(first);
                    sol.push_back(second);
                }
                return sol;

            }
            ans[nums[i]] = i+1;
        }
    }
};
