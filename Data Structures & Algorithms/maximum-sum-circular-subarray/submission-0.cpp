class Solution {
public:
    int minKadane(vector<int>&nums){
        int curr_sum=0;
        int min = nums[0];

        for(int i=0 ; i< nums.size() ; i++){
            curr_sum+=nums[i];

            if(curr_sum < min){
                min= curr_sum;
            }
            if(curr_sum >0){
                curr_sum=0;
            }
        }
        return min;
    }

    int maxKadane(vector<int>&nums){
        int curr_sum=0;
        int max = nums[0];

        for(int i=0 ; i< nums.size() ; i++){
            curr_sum+=nums[i];

            if(curr_sum >  max){
                max= curr_sum;
            }
            if(curr_sum < 0){
                curr_sum=0;
            }
        }
        return max;
    }
    int maxSubarraySumCircular(vector<int>& nums) {


        int sum=0;
        for( auto num : nums){
            sum+= num;
        }

        int circular_max = sum-minKadane(nums);
        int maxi= maxKadane(nums);
        
        if(maxi < 0) return maxi;

        return max(circular_max,maxi);


        
    }
};