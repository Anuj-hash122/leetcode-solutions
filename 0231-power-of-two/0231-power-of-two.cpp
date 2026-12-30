class Solution {
public:
    bool isPowerOfTwo(int n) {
        // int ans=0;
        // for(int i=0;i<=30;i++){
        //     ans=pow(2,i);

        //     if(ans==n){
        //         return true;
        //     }
        // }
        // return false;

        if(n<=0){
            return false;
        }

        while(n%2==0){
            n=n/2;
        }

        if(n==1){
            return true;
        }
        else{
            return false;
        }
    
        
    }
};