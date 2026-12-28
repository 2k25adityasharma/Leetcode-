class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0)
        return false;
        
        long long r=0;
        int t =x;
        while(x>0){
            int a = x%10;
          r= r*10+a;
          x/=10;
        }
        x=t;
        if(x==r)
        return true;
        else
        return false;
    }
};