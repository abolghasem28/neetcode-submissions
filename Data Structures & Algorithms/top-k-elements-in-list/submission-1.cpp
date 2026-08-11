class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> lag;
        vector<vector<int>> freq(nums.size() + 1);

        for(int n: nums){
            lag[n] = 1 + lag[n];
        }

        for (const auto& entry : lag){
            freq[entry.second].push_back(entry.first);
        }
        vector<int> result;
        for (int i = freq.size() - 1; i> 0; --i){
            for (int num : freq[i]){
                result.push_back(num);
                if (result.size() == k){
                return result;}
            }
            
        }
        return result; 
        
    }
};
