#include <string.h>
#include <stdlib.h>

bool rotateString(char* s, char* goal) {
    int ls = strlen(s), lg = strlen(goal);
    if (ls != lg) return false;

    char* doubled = (char*)malloc(2 * ls + 1);
    strcpy(doubled, s);
    strcpy(doubled + ls, s);
    doubled[2 * ls] = '\0';

    bool result = strstr(doubled, goal) != NULL;
    free(doubled);
    return result;
}