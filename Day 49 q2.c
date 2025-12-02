int lastSpace = -1;
for (int i=0; str[i]!='\0'; i++)
    if(str[i]==' ') lastSpace=i;
for (int i=0; i <= lastSpace; i++)
    if (i==0 || (str[i-1]==' ' && str[i]!=' '))
        printf("%c. ", str[i]);
printf("%s", &str[lastSpace+1]);

