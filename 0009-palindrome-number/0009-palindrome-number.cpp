class Solution {
public:
    bool isPalindrome(int x) {
        int revNum=0;
        int n=x;
        if(x < 0) {
            return false;
            }
  

        while(x!=0){
            int digit= x%10;

            if(revNum > INT_MAX/10 || revNum < INT_MIN/10){
                return false;
            }
            revNum = revNum*10+digit;
             x/=10;
        }
       
        if(revNum==n){
           return true;
        }else{
            return false;
        }
         
    }
   
};