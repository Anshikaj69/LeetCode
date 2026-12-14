class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        

        unordered_map<int, int> freq;
        priority_queue<pair<int, int>> fs;
        vector<int> ans;

        for(int e: nums){
            freq[e]++;
        }

        for(auto& [k, v] : freq){
            fs.push({v, k});
        }

        while(k>0){
            ans.push_back(fs.top().second);

            fs.pop();
            k--;
        }

        return ans;
    }
};