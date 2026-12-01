class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10) return false;
        int fac = 10;
        int i = 0;
        while(n>0){
            n = n-fac--;
            if(n<fac){
                if(i%2 == 0) return true;
                else return false;
            }
            i++;
        }
        return false;
    }
};