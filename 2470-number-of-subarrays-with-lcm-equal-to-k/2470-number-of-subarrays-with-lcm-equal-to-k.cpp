
class Solution {
public:
    int hel(int a, int b) {
        while(b != 0) {
            int rem = a % b;
            a = b;
            b = rem;
        }
        return a;
    }

    int subarrayLCM(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;

        for(int i = 0; i < n; i++) {
            int lcm = 1;

            for(int j = i; j < n; j++) {
                int g = hel(lcm, nums[j]);

                lcm = (lcm / g) * nums[j];

                if(lcm == k) {
                    count++;
                }
                  
                if(lcm > k) break;
            }
        }

        return count;
    }
};
