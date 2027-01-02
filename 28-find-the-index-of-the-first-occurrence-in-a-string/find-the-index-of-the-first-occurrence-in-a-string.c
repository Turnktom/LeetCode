int strStr(char* haystack, char* needle) {
    int index = -1;
    int found = 0;
    int hLen = strlen(haystack);
    int nLen = strlen(needle);
    if (nLen > hLen ) {return -1;}
    for (int i = 0; i < hLen; i++){
        if (haystack[i] == needle[0]){
            if (i <= hLen - nLen  ) {
                found = 1;
                for (int j = 1; j < nLen; j++){
                if (haystack[i + j] != needle[j]){
                    found = 0;
                }

            }
            
            }
            if (found == 1){
                index = i;
                return index;
            }
        }
    }


    return index;
}