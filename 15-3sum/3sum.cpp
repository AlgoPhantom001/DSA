class Solution {
public:


    
    void find(vector<int>&nums,int start ,int end,int ans , vector<vector<int>> &output ){
        int i=start;
        int j=end;
    

        while(j>i){
            int sum=nums[i]+nums[j];

            if(sum==ans){
                output.push_back({nums[start-1],nums[i],nums[j]});
                while(i<j && nums[i]==nums[i+1]) i++;
                while(i<j && nums[j]==nums[j-1]) j--;
                i++;
                j--;
            }

            else if(sum>ans) j--;

            else if (sum<ans) i++;

        }
        return ;

    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> output;

        sort(nums.begin(),nums.end());

        for(int i=0;i<nums.size()-2;i++){
            while(i>0&&i<nums.size()-1&&  nums[i]==nums[i-1]) i++;

            int req=-nums[i];

            find(nums,i+1,nums.size()-1,req,output );
        }
        return output ;


        
    }
};