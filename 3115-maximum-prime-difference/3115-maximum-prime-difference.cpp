class Solution {
public:
    bool isprime(int a){
        if(a<2) return false;
        for(int i = 2; i*i<=a; i++){
            if(a%i==0) return false;
        }
        return true;
    }
    int maximumPrimeDifference(vector<int>& nums) {
        int lower = 0;
        int upper = nums.size()-1;
        int ans = 0;

        while(lower<=upper){
             if((isprime(nums[lower])) && (isprime(nums[upper]))){
                ans = max(ans,upper-lower+1);
                break;
             }

             else if(!(isprime(nums[lower])) && (isprime(nums[upper]))){
                   lower++;
             }
             else if((isprime(nums[lower])) && !(isprime(nums[upper]))){
                   upper--;
             }

             else if(!(isprime(nums[lower])) && !(isprime(nums[upper]))){
                   upper--;
                   lower++;
             }
        }
        return ans-1;

    }
};