int lengthOfLastWord(char* s) {
    int count = 0;

    for (int i = 0; i < strlen(s); i++){
        if (s[i] == ' '){
            for (int j = i + 1; j < strlen(s); j++){
                if (s[j] != ' '){
                    count = 0;
                    break;
                }
            }
        }else{
            count++;
        }
    }


    return count;
}