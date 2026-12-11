class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if(target>x+y) return false;

        int a = x;
        int b = y;
        while(b!=0){
            int rem = a%b;
            a = b;
            b = rem;
        }
        return target%a==0;
    }
};