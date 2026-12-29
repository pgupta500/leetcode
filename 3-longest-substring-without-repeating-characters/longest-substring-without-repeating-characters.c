int lengthOfLongestSubstring(char* s) {
    int large = 0;
    int length = strlen(s);
    for (int k = 0; k < length; k++) {
        char alphabet[128] = {0};
        for (int i = k; i < length; i++) {
            if (alphabet[s[i]] != 1){
                alphabet[s[i]] = 1;
                if (i - k + 1 > large){
                    large = i - k + 1;
                }
            }
            else {
                if (i - k > large){
                    large = i - k;
                }
                    break;
                }
            }
        }
    return large;
}