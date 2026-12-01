class Solution {
public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n = arr.size();
        vector<bool> prev(sum +1 , 0) , curr(sum +1 , 0);
        prev[0] = curr[0] = true;
        // base cases 
        //prev[arr[0]] = true; // 0 mein jo hai wahi chahiye 
        
        // main aggo 
        for(int ind = 1 ; ind< n ; ind++){
            for(int target = 1 ; target <= sum ; target++ ){
                bool notTake = prev[target];
                bool take = false;
                if(target >= arr[ind]) take = prev[target-arr[ind]];
                curr[target] = take || notTake;
            }
            prev = curr;
            
        }
        return prev[sum];
        
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin() , nums.end() , 0);
        if(sum %2 != 0) return false;
        int req = sum/2;
        
        return isSubsetSum( nums , req);



    }
};