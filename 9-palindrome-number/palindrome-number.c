bool isPalindrome(int x) {
    int y = x;
    int digitno = 0;
    if (y >= 0){
        while (y > 0){
            y = y/10;
            digitno++;
        }
    }
    else {
        return 0;
    }
    int digitcopy = digitno;
    if (digitno == 1){
        return 1;
    }
    if (digitno % 2 == 1) {
        while (digitno > digitcopy/2) {
            if (x/(int)pow(10,digitno-1)%10 != (x%(int)pow(10,digitcopy-digitno+1)) / (int)pow(10,digitcopy-digitno)){
                return 0;
            }
            digitno--;
        }
        return 1;
    }
    else {
        while(digitno > digitcopy/2){
            if ((x/(int)pow(10,digitno-1))%10 != (x%(int)pow(10,digitcopy-digitno+1)) / (int)pow(10,digitcopy-digitno)){
                return 0;
            } 
            digitno--;
        }
        return 1;
    }
    return 0;
    }
