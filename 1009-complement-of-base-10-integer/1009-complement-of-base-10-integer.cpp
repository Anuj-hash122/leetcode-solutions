class Solution {
public:
    int bitwiseComplement(int n) {
        // int bit=0;
        // int complement=0;
        // int i=0;
        // if(n==0){
        //     return 1;
        // }
        // while(n!=0){
        //     bit=n%2;
        //     bit=1-bit;
        //     complement=complement+bit *pow(2,i);
        //     n=n/2;
        //     i++;
        // }
        // return complement;

        int m=n;
        int answer=0;
        int mask=0;
        if(n==0){
            return 1;
        }
        while(m!=0){
            mask=(mask<<1)|1;
            m=m>>1;
        }
        answer=(~n)&mask;
        return answer;
        
    }
};