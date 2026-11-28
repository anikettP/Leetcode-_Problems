
#include <stdlib.h>
#include <string.h>

char *map[] = {
    "", "", "abc", "def", "ghi",
    "jkl", "mno", "pqrs", "tuv", "wxyz"
};

void solve(char *digits, int pos, char *path, char **ans, int *count) {
    if (digits[pos] == '\0') {
        path[pos] = '\0';
        ans[*count] = malloc(pos + 1);
        strcpy(ans[*count], path);
        (*count)++;
        return;
    }

    char *s = map[digits[pos] - '0'];

    for (int i = 0; s[i] != '\0'; i++) {
        path[pos] = s[i];
        solve(digits, pos + 1, path, ans, count);
    }
}

char** letterCombinations(char* digits, int* returnSize) {
    *returnSize = 0;

    if (digits[0] == '\0') {
        return NULL;
    }

    int n = strlen(digits);
    int total = 1;

    for (int i = 0; i < n; i++) {
        total *= strlen(map[digits[i] - '0']);
    }

    char **ans = malloc(total * sizeof(char *));
    char *path = malloc(n + 1);

    solve(digits, 0, path, ans, returnSize);

    free(path);

    return ans;
}
