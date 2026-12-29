class Solution {
public:
    int reverse(int x) {
        int rev=0;
        while(x!=0){
            int rem = x % 10;

            if (rev > 214748364 || rev < -214748364 ||
                (rev == 214748364 && rem > 7) ||
                (rev == -214748364 && rem < -8)) {
                return 0;
            }

            rev = rem + rev * 10;
            x = x/10;
        }
        return rev;
    }
};