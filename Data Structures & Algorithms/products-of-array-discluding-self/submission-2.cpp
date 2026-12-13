class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(), nums[0]);
        vector<int> suffix(nums.size(), nums[nums.size()-1]);
        vector<int> output(nums.size());
        for(int i = 1; i < nums.size(); i++){
            prefix[i] = prefix[i-1]*nums[i];
        }
        for(int i = nums.size()-2; i > 0; i--){
            suffix[i] = suffix[i+1]*nums[i];
        }
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                output[i] = suffix[i+1];
            }else if(i == nums.size() - 1){
                output[i] = prefix[i-1];
            }else{
                output[i] = prefix[i-1] * suffix[i+1];
            }
        }
        return output;
    }
};
