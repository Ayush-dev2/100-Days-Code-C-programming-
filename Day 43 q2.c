int len = strlen(str), flag = 1;
for (int i = 0; i < len/2; i++) {
    if (str[i] != str[len-i-1]) { flag = 0; break; }
}
// flag == 1: palindrome

