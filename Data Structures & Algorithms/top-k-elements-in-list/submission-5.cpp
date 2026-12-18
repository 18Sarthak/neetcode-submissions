class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>cnt;
        for(auto it:nums){
            cnt[it]++;
        }
        vector<vector<int>>bucket(nums.size()+1);
        for(auto& [num,freq]:cnt){
            bucket[freq].push_back(num);
        }
        vector<int>result;
        for(int f=nums.size();f>=1 && result.size()<k;f--){
            for(auto &it:bucket[f]){
                result.push_back(it);
                if(result.size()==k){
                    break;
                }
            }
        }
        return result;
    }
};
