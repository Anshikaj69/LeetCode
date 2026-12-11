class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        int i =0;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());

        for(i=0; i < nums.size()-1; i++){

            int target = (0- (nums[i]) );
            int l = i+1;
            int r = nums.size()-1;
            

            //inner two pointer loop
            while(l<r){


                if(nums[l]+nums[r] < target){
                    l++;
                }else if(nums[l]+nums[r] > target){
                    r--;
                }else{
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while(l < nums.size() && nums[l] == nums[l-1]){l++;}
                }

            }

            while(i < nums.size()-1 && nums[i] == nums[i+1]){i++;}

        }

        return ans;
    }
};