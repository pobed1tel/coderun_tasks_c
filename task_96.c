#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    char *s = malloc(n + 2);
    scanf("%s", s);

    int count[26] = {0};

    int left = 0;
    int best_len = 0;
    int best_pos = 0;

    for (int r = 0; r < n; r++) {
        count[s[r] - 'a']++;

        while (count[s[r] - 'a'] > k) {
            count[s[left] - 'a']--;
            left++;
        }
        if (r - left + 1 > best_len) {
            best_len = r - left + 1;
            best_pos = left;
        }
    }




    printf("%d %d\n", best_len, best_pos + 1);

    free(s);
    return 0;
}