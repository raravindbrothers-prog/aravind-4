/*
 Day 4 - C Programming: 25 Problems on 1D Arrays, 2D Arrays and Strings
 Menu-driven single-file solution based on the supplied Day 4 Problems PDF.
 Enter a question number from 1 to 25 to run that program.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

int main(void)
{
    int choice;
    printf("DAY 4 - ARRAYS, MATRICES AND STRINGS\n");
    printf("Choose question number (1-25): ");
    if (scanf("%d", &choice) != 1) return 0;

    switch (choice)
    {
        case 1: {
            int n, a[MAX], i;
            printf("Enter number of elements: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            printf("Array elements:\n");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        case 2: {
            int n, a[MAX], i, sum = 0;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) { scanf("%d", &a[i]); sum += a[i]; }
            printf("Sum = %d\nAverage = %.2f\n", sum, (float)sum / n);
            break;
        }

        case 3: {
            int n, a[MAX], i, largest, smallest;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            largest = smallest = a[0];
            for (i = 1; i < n; i++) {
                if (a[i] > largest) largest = a[i];
                if (a[i] < smallest) smallest = a[i];
            }
            printf("Largest = %d\nSmallest = %d\n", largest, smallest);
            break;
        }

        case 4: {
            int n, a[MAX], i, even = 0, odd = 0;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) {
                scanf("%d", &a[i]);
                if (a[i] % 2 == 0) even++; else odd++;
            }
            printf("Even count = %d\nOdd count = %d\n", even, odd);
            break;
        }

        case 5: {
            int n, a[MAX], i, key, found = -1;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            printf("Search element: ");
            scanf("%d", &key);
            for (i = 0; i < n; i++) if (a[i] == key) { found = i; break; }
            if (found >= 0) printf("Element found at position %d\n", found + 1);
            else printf("Element Not Found\n");
            break;
        }

        case 6: {
            int n, a[MAX], i;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            printf("Reversed array:\n");
            for (i = n - 1; i >= 0; i--) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        case 7: {
            int n, a[MAX], i, positive = 0, negative = 0, zero = 0;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) {
                scanf("%d", &a[i]);
                if (a[i] > 0) positive++;
                else if (a[i] < 0) negative++;
                else zero++;
            }
            printf("Positive = %d\nNegative = %d\nZero = %d\n",
                   positive, negative, zero);
            break;
        }

        case 8: {
            int n, a[MAX], i, j, temp;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            for (i = 0; i < n - 1; i++)
                for (j = 0; j < n - 1 - i; j++)
                    if (a[j] > a[j + 1]) {
                        temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp;
                    }
            printf("Sorted array:\n");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        case 9: {
            int n, a[MAX], i, largest, second, hasSecond = 0;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 2 || n > MAX) { printf("Need 2 to 100 elements.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            largest = a[0];
            for (i = 1; i < n; i++) if (a[i] > largest) largest = a[i];
            for (i = 0; i < n; i++)
                if (a[i] < largest && (!hasSecond || a[i] > second)) {
                    second = a[i]; hasSecond = 1;
                }
            if (hasSecond)
                printf("Largest = %d\nSecond Largest = %d\n", largest, second);
            else
                printf("There are not two distinct elements.\n");
            break;
        }

        case 10: {
            int n, a[MAX], i, j, k;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            for (i = 0; i < n; i++) {
                for (j = i + 1; j < n; ) {
                    if (a[i] == a[j]) {
                        for (k = j; k < n - 1; k++) a[k] = a[k + 1];
                        n--;
                    } else j++;
                }
            }
            printf("After removing duplicates:\n");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        case 11: {
            int n, a[MAX], i, value, position;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 0 || n >= MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            printf("Element to insert: ");
            scanf("%d", &value);
            printf("Position (1 to %d): ", n + 1);
            scanf("%d", &position);
            if (position < 1 || position > n + 1) {
                printf("Invalid position.\n"); break;
            }
            for (i = n; i >= position; i--) a[i] = a[i - 1];
            a[position - 1] = value;
            n++;
            printf("Updated array:\n");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        case 12: {
            int n, a[MAX], i, position;
            printf("Enter N: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter elements: ");
            for (i = 0; i < n; i++) scanf("%d", &a[i]);
            printf("Position to delete (1 to %d): ", n);
            scanf("%d", &position);
            if (position < 1 || position > n) {
                printf("Invalid position.\n"); break;
            }
            for (i = position - 1; i < n - 1; i++) a[i] = a[i + 1];
            n--;
            printf("Updated array:\n");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
            break;
        }

        case 13: {
            int r, c, a[MAX][MAX], i, j;
            printf("Enter rows and columns: ");
            scanf("%d%d", &r, &c);
            if (r < 1 || r > MAX || c < 1 || c > MAX) {
                printf("Invalid dimensions.\n"); break;
            }
            printf("Enter matrix elements:\n");
            for (i = 0; i < r; i++)
                for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
            printf("Matrix:\n");
            for (i = 0; i < r; i++) {
                for (j = 0; j < c; j++) printf("%d ", a[i][j]);
                printf("\n");
            }
            break;
        }

        case 14: {
            int r, c, a[MAX][MAX], b[MAX][MAX], i, j;
            printf("Enter rows and columns: ");
            scanf("%d%d", &r, &c);
            if (r < 1 || r > MAX || c < 1 || c > MAX) {
                printf("Invalid dimensions.\n"); break;
            }
            printf("Enter Matrix A:\n");
            for (i = 0; i < r; i++)
                for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
            printf("Enter Matrix B:\n");
            for (i = 0; i < r; i++)
                for (j = 0; j < c; j++) scanf("%d", &b[i][j]);
            printf("Result:\n");
            for (i = 0; i < r; i++) {
                for (j = 0; j < c; j++) printf("%d ", a[i][j] + b[i][j]);
                printf("\n");
            }
            break;
        }

        case 15: {
            int r, c, a[MAX][MAX], i, j;
            printf("Enter rows and columns: ");
            scanf("%d%d", &r, &c);
            if (r < 1 || r > MAX || c < 1 || c > MAX) {
                printf("Invalid dimensions.\n"); break;
            }
            printf("Enter matrix elements:\n");
            for (i = 0; i < r; i++)
                for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
            printf("Transpose:\n");
            for (j = 0; j < c; j++) {
                for (i = 0; i < r; i++) printf("%d ", a[i][j]);
                printf("\n");
            }
            break;
        }

        case 16: {
            int n, a[MAX][MAX], i, j, primary = 0, secondary = 0;
            printf("Enter order of square matrix: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) { printf("Invalid size.\n"); break; }
            printf("Enter matrix elements:\n");
            for (i = 0; i < n; i++)
                for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
            for (i = 0; i < n; i++) {
                primary += a[i][i];
                secondary += a[i][n - 1 - i];
            }
            printf("Primary diagonal sum = %d\nSecondary diagonal sum = %d\n",
                   primary, secondary);
            break;
        }

        case 17: {
            int r1, c1, r2, c2, a[MAX][MAX], b[MAX][MAX];
            int result[MAX][MAX] = {0}, i, j, k;
            printf("Enter rows and columns of Matrix A: ");
            scanf("%d%d", &r1, &c1);
            printf("Enter rows and columns of Matrix B: ");
            scanf("%d%d", &r2, &c2);
            if (r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX ||
                r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX) {
                printf("Invalid dimensions.\n"); break;
            }
            if (c1 != r2) { printf("Matrix multiplication is not possible.\n"); break; }
            printf("Enter Matrix A:\n");
            for (i = 0; i < r1; i++)
                for (j = 0; j < c1; j++) scanf("%d", &a[i][j]);
            printf("Enter Matrix B:\n");
            for (i = 0; i < r2; i++)
                for (j = 0; j < c2; j++) scanf("%d", &b[i][j]);
            for (i = 0; i < r1; i++)
                for (j = 0; j < c2; j++)
                    for (k = 0; k < c1; k++)
                        result[i][j] += a[i][k] * b[k][j];
            printf("Result:\n");
            for (i = 0; i < r1; i++) {
                for (j = 0; j < c2; j++) printf("%d ", result[i][j]);
                printf("\n");
            }
            break;
        }

        case 18: {
            int r, c, a[MAX][MAX], i, j, sum, maxSum, maxRow;
            printf("Enter rows and columns: ");
            scanf("%d%d", &r, &c);
            if (r < 1 || r > MAX || c < 1 || c > MAX) {
                printf("Invalid dimensions.\n"); break;
            }
            printf("Enter matrix elements:\n");
            for (i = 0; i < r; i++)
                for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
            maxSum = 0; maxRow = 0;
            for (i = 0; i < r; i++) {
                sum = 0;
                for (j = 0; j < c; j++) sum += a[i][j];
                printf("Row %d Sum = %d\n", i + 1, sum);
                if (i == 0 || sum > maxSum) { maxSum = sum; maxRow = i; }
            }
            printf("Highest Sum = %d\nHighest Sum Row = %d\n", maxSum, maxRow + 1);
            break;
        }

        case 19: {
            char str[500];
            int i, count = 0;
            printf("Enter string (one word): ");
            scanf("%499s", str);
            printf("String length using strlen() = %lu\n", (unsigned long)strlen(str));
            for (i = 0; str[i] != '\0'; i++) count++;
            printf("String length without strlen() = %d\n", count);
            break;
        }

        case 20: {
            char str[500];
            int i, length;
            printf("Enter string (one word): ");
            scanf("%499s", str);
            length = (int)strlen(str);
            printf("Reversed string: ");
            for (i = length - 1; i >= 0; i--) putchar(str[i]);
            printf("\n");
            break;
        }

        case 21: {
            char str[500];
            int i, length, palindrome = 1;
            printf("Enter string (one word): ");
            scanf("%499s", str);
            length = (int)strlen(str);
            for (i = 0; i < length / 2; i++)
                if (str[i] != str[length - 1 - i]) { palindrome = 0; break; }
            if (palindrome) printf("Palindrome String\n");
            else printf("Not a Palindrome String\n");
            break;
        }

        case 22: {
            char text[500];
            int i, vowels = 0, consonants = 0, digits = 0, spaces = 0;
            int ch;
            printf("Enter text: ");
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            if (fgets(text, sizeof(text), stdin) == NULL) break;
            for (i = 0; text[i] != '\0'; i++) {
                unsigned char current = (unsigned char)text[i];
                int lower = tolower(current);
                if (lower == 'a' || lower == 'e' || lower == 'i' ||
                    lower == 'o' || lower == 'u') vowels++;
                else if (isalpha(current)) consonants++;
                else if (isdigit(current)) digits++;
                else if (current == ' ') spaces++;
            }
            printf("Vowels = %d\nConsonants = %d\nDigits = %d\nSpaces = %d\n",
                   vowels, consonants, digits, spaces);
            break;
        }

        case 23: {
            char first[500], second[500];
            int result;
            printf("Enter String 1: ");
            scanf("%499s", first);
            printf("Enter String 2: ");
            scanf("%499s", second);
            result = strcmp(first, second);
            if (result == 0) printf("Both strings are equal.\n");
            else if (result < 0) printf("First string comes before second string.\n");
            else printf("Second string comes before first string.\n");
            break;
        }

        case 24: {
            int students, subjects, marks[MAX][MAX], i, j;
            int total, grandTotal = 0, topStudent = 0, highestTotal = -1;
            int subjectTotal, bestSubject = 0, highestSubjectTotal = -1;
            printf("Number of students (max 100): ");
            scanf("%d", &students);
            printf("Number of subjects (max 100): ");
            scanf("%d", &subjects);
            if (students < 1 || students > MAX || subjects < 1 || subjects > MAX) {
                printf("Invalid dimensions.\n"); break;
            }
            for (i = 0; i < students; i++) {
                printf("Enter marks for Student %d:\n", i + 1);
                for (j = 0; j < subjects; j++) {
                    printf("Subject %d: ", j + 1);
                    scanf("%d", &marks[i][j]);
                }
            }
            for (i = 0; i < students; i++) {
                total = 0;
                for (j = 0; j < subjects; j++) total += marks[i][j];
                printf("Student %d Total = %d\nStudent %d Average = %.2f\n",
                       i + 1, total, i + 1, (float)total / subjects);
                grandTotal += total;
                if (total > highestTotal) { highestTotal = total; topStudent = i; }
            }
            for (j = 0; j < subjects; j++) {
                subjectTotal = 0;
                for (i = 0; i < students; i++) subjectTotal += marks[i][j];
                printf("Subject %d Total = %d\nSubject %d Average = %.2f\n",
                       j + 1, subjectTotal, j + 1, (float)subjectTotal / students);
                if (subjectTotal > highestSubjectTotal) {
                    highestSubjectTotal = subjectTotal; bestSubject = j;
                }
            }
            printf("Grand Total = %d\n", grandTotal);
            printf("Topper = Student %d\n", topStudent + 1);
            printf("Subject with highest class average = Subject %d\n", bestSubject + 1);
            break;
        }

        case 25: {
            char sentence[1000];
            int i, characters = 0, words = 0, spaces = 0, withoutSpaces = 0;
            int inWord = 0, ch;
            printf("Enter sentence: ");
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            if (fgets(sentence, sizeof(sentence), stdin) == NULL) break;
            for (i = 0; sentence[i] != '\0' && sentence[i] != '\n'; i++) {
                characters++;
                if (sentence[i] == ' ') {
                    spaces++;
                    inWord = 0;
                } else {
                    withoutSpaces++;
                    if (!isspace((unsigned char)sentence[i]) && !inWord) {
                        words++;
                        inWord = 1;
                    }
                }
            }
            printf("Characters = %d\nWords = %d\nSpaces = %d\nCharacters without spaces = %d\n",
                   characters, words, spaces, withoutSpaces);
            break;
        }

        default:
            printf("Invalid question number. Choose 1 to 25.\n");
    }

    return 0;
}
