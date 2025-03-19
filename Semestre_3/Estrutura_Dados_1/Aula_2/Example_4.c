/* -------------- Characters ------------------*/

#include <stdio.h>

int main(void) {
    char city[7];
    city[0] = 'C';
    city[1] = 'u';
    city[2] = 'i';
    city[3] = 'a';
    city[4] = 'b';
    city[5] = 'a';
    city[6] = '\0';
    
    printf("%s\n", city);
    return 0;
}

int other_main(void) {
    char city[] = "Cuiaba"; //not defined the size of the array
    printf("%s\n", city);
    return 0;
}


int other_main2(void) {
    char city[] = {'C', 'u', 'i', 'a', 'b', 'a', '\0'};
    printf("%s\n", city);
    return 0;
}

/*
We use '%c' to scan and print characters and '%s' to scan and print strings.
The '\0' character is used to indicate the end of a string.
'%s' prints the characters of a string until it finds the '\0' character. It jumps the white spaces.

scanf(%[...]) -> reads a string until it finds a character that is not in the list.
    Scans the accepted characters  in the list.
scanf(%[^...]) -> reads a string until it finds a character that is in the list.
    //* The ^ is used to negate the list. Does not scan the accepted characters in the list.
scanf(%[aeiou]) -> reads a string until it finds a vowel. 
    When printed it does not print the consonants in the list.
scanf(%[^aeiou]) -> reads a string until it finds a consonant, not a vowel.
    When printed it does not print the vowels in the list. It stops when it finds a vowel, not reading
    the rest of the string.


To print when used the scanf(%[...]) or scanf(%[^...]) we use %s. Like this: printf("%s\n", string);

*/



/* //* Other functions of the library <string.h>

    strcpy -> copies a string to another string.
    strcat -> concatenates two strings.
    strlen -> returns the length of a string.
    strcmp -> compares two strings.
    strchr -> searches for a character in a string.
    strstr -> searches for a substring in a string.
    strupr -> converts a string to uppercase.
    strlwr -> converts a string to lowercase.
    strrev -> reverses a string.
    strset -> sets all characters of a string to a specific character.
    strnset -> sets the first n characters of a string to a specific character.
    stricmp -> compares two strings without case sensitivity.
    strnicmp -> compares two strings without case sensitivity up to n characters.
    strspn -> returns the length of the initial segment of a string that contains only characters from a specific set.
    strcspn -> returns the length of the initial segment of a string that does not contain any character from a specific set.
    strpbrk -> searches for the first occurrence of any character from a specific set in a string.
*/

