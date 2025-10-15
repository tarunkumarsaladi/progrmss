#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void solve() {
    char s[200001]; // Max string length is 2*10^5 + 1 for null terminator
    scanf("%s", s);

    int count_f = 0;
    int count_n = 0;
    int count_t = 0;
    
    // Using a char array for others, and a separate index to track its length
    char others[200001]; 
    int others_idx = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'F') {
            count_f++;
        } else if (s[i] == 'N') {
            count_n++;
        } else if (s[i] == 'T') {
            count_t++;
        } else {
            others[others_idx++] = s[i];
        }
    }
    others[others_idx] = '\0'; // Null-terminate the others string

    // Construct the result string directly to stdout
    for (int i = 0; i < count_t; i++) {
        putchar('T');
    }
    for (int i = 0; i < count_f; i++) {
        putchar('F');
    }
    for (int i = 0; i < count_n; i++) {
        putchar('N');
    }
    for (int i = 0; i < others_idx; i++) {
        putchar(others[i]);
    }
    putchar('\n');
}

int main() {
    // Optimize C standard streams for faster input/output
    // This is equivalent to `ios_base::sync_with_stdio(false); cin.tie(NULL);` in C++
    setvbuf(stdout, NULL, _IOFBF, 1024 * 1024); // Set stdout to fully buffered with 1MB buffer
    setvbuf(stdin, NULL, _IOFBF, 1024 * 1024);  // Set stdin to fully buffered with 1MB buffer


    int num_test_cases;
    scanf("%d", &num_test_cases);
    while (num_test_cases--) {
        solve();
    }

    return 0;
}
