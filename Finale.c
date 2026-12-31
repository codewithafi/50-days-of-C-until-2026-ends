#include <stdio.h>

int main(void) {
    // --- 1. Author (Hardcoded Credit) & Visitor Input ---
    char author[] = "codewithafi";
    char visitor[100];
    int day = 31, month = 12, year = 2026;
    char months[12][4] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    printf("Enter your name: ");
    fgets(visitor, sizeof(visitor), stdin);
    // Remove newline manually (Day 41 Q81 style)
    int len = 0;
    while (visitor[len] != '\0' && visitor[len] != '\n') {
        len++;
    }
    visitor[len] = '\0';

    // --- 2. Conditional Check: Leap Year (Day 7 Q13) ---
    int nextYear = year + 1;
    int isLeap = ((nextYear % 4 == 0 && nextYear % 100 != 0) || (nextYear % 400 == 0));

    // --- 3. 1D Array: Stats from the 50-Day Challenge (Days 28-35) ---
    int milestones[5] = {10, 20, 30, 40, 50};
    int totalProblems = 0;
    for (int i = 0; i < 5; i++) {
        totalProblems += 20; // 20 questions per 10 days = 100 total
    }

    // --- 4. Nested Loop Pattern: New Year Diamond Star (Day 27 Q54) ---
    int n = 4;
    printf("\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }

    // --- 5. String Logic: Visitor Initials (Day 49 Q97) & Vowel Count (Day 42 Q83) ---
    int vowels = 0;
    printf("\n  Happy New Year %d, %s! (Initials: ", nextYear, visitor);
    for (int i = 0; i < len; i++) {
        char ch = visitor[i];
        if (i == 0 || (visitor[i - 1] == ' ' && ch != ' ')) {
            // Convert lowercase to uppercase manually (Day 42 Q84)
            if (ch >= 'a' && ch <= 'z') ch = ch - 32;
            printf("%c.", ch);
        }
        char low = visitor[i];
        if (low >= 'A' && low <= 'Z') low = low + 32;
        if (low == 'a' || low == 'e' || low == 'i' || low == 'o' || low == 'u') {
            vowels++;
        }
    }
    printf(")\n");
    printf("  (Fun fact: Your name has %d vowels!)\n", vowels);

    // --- 6. Formatted Date & Challenge Credit (Hardcoded to Author) ---
    printf("\n  --- About This Repository ---\n");
    printf("  Author   : %s\n", author);
    printf("  Date     : %02d-%s-%d  -->  01-Jan-%d\n", day, months[month - 1], year, nextYear);
    printf("  Progress : %d Days | %d Problems Solved\n", milestones[4], totalProblems);
    printf("  %d     : %s\n", nextYear, isLeap ? "Leap Year (366 days)" : "Not a Leap Year (365 days)");

    // --- 7. 2D Array: Simple "2027" Banner Matrix (Days 36-40) ---
    int banner[3][3] = {
        {2, 0, 2},
        {0, 7, 0},
        {1, 0, 0}
    };
    int diagSum = 0;
    for (int i = 0; i < 3; i++) {
        diagSum += banner[i][i]; // Main diagonal sum (Day 39 Q78)
    }

    printf("\n  <><><><><><><><><><><><><><><><><><><>\n");
    printf("       HAPPY NEW YEAR %d! (Diag: %d)\n", nextYear, diagSum);
    printf("  <><><><><><><><><><><><><><><><><><><>\n");

    // --- 8. README Closing Statement (Printed Directly in Output) ---
    printf("  \"Completed 50 Days of C (100 questions) just as 2026 comes to\n");
    printf("   a close--from basic input/output on Day 1 to matrices and string\n");
    printf("   manipulation on Day 50. This finale brings together conditionals,\n");
    printf("   diamond patterns, 1D/2D arrays, and manual string logic to ring\n");
    printf("   in 2027. Built by %s.\"\n", author);

    // --- 9. String Check: Reverse a New Year Word (Day 43 Q85) ---
    char msg[] = "CODE2027";
    int mlen = 0;
    while (msg[mlen] != '\0') mlen++;
    printf("\n  Secret   : %s reversed is ", msg);
    for (int i = mlen - 1; i >= 0; i--) {
        printf("%c", msg[i]);
    }
    printf("\n\n");

    return 0;
}