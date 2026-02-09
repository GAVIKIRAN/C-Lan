#include<stdio.h>

int stringlength(char s[]){
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void stringcopy(char src[], char dest[]){
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int stringcompare(char s1[], char s2[]){
    int i = 0;
    while (s1[i] == s2[i]) {
        if (s1[i] == '\0') {
            return 0;
        }
        i++;
    }
    return s1[i] - s2[i];
}

void stringconcat(char s1[], char s2[]){
    int i = 0, j = 0;

    while (s1[i] != '\0') {
        i++;
    }

    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }

    s1[i] = '\0';
}

int main(){
    char s1[20], s2[20], s3[20];

    printf("Enter First String: ");
    scanf("%s", s1);

    printf("Enter Second String: ");
    scanf("%s", s2);

    printf("\nLength of First String: %d", stringlength(s1));
    printf("\nLength of Second String: %d", stringlength(s2));

    if (stringcompare(s1, s2) == 0) {
        printf("\nBoth Strings are Equal");
    } else {
        printf("\nBoth Strings are Not Equal");
    }

    stringcopy(s1, s3);
    printf("\nCopied String: %s", s3);

    stringconcat(s1, s2);
    printf("\nConcatenated String: %s", s1);

    return 0;
}
