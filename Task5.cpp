#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int charCategory(char ch) {
    if (ch >= 'A' && ch <= 'Z') return 1; // Uppercase
    if (ch >= 'a' && ch <= 'z') return 2; // Lowercase
    if (ch >= '0' && ch <= '9') return 3; // Digit
    
    return 4; // Special character
}

// Function to calculate similarity percentage
float calculateSimilarity(char *pattern, char *attempt) {
    int len = strlen(pattern);
    int match = 0;
    int attemptLen = strlen(attempt);
    for (int i = 0; i < len && i < attemptLen; i++) {
        if (charCategory(pattern[i]) == charCategory(attempt[i])) {
            match++;
        }
    }
    return ((float)match / len) * 100;
}

int main() {
    int n;
    printf("Enter number of participants: ");
    scanf("%d", &n);
    getchar(); 

    
    char **passwords = (char **)malloc(n * sizeof(char *));
    if (passwords == NULL) {
        printf("Memory allocation failed!\n");
        
    }

    // Inputting password pattern
    char tempPattern[100];
    printf("Enter password pattern: ");
    fgets(tempPattern, sizeof(tempPattern), stdin);
    tempPattern[strcspn(tempPattern, "\n")] = '\0';

    char *pattern = (char *)malloc(strlen(tempPattern) + 1);
    if (pattern == NULL) {
        printf("Memory allocation failed!\n");
        
    }
    strcpy(pattern, tempPattern);

    float *similarityScores = (float *)malloc(n * sizeof(float));
    if (similarityScores == NULL) {
        printf("Memory allocation failed!\n");
        
    }

    // Input passwords and calculate similarity
    for (int i = 0; i < n; i++) {
        char temp[100];
        printf("Enter password attempt for participant %d: ", i + 1);
        fgets(temp, sizeof(temp), stdin);
        temp[strcspn(temp, "\n")] = '\0';

        passwords[i] = (char *)malloc(strlen(temp) + 1);
        if (passwords[i] == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }
        strcpy(passwords[i], temp);

        similarityScores[i] = calculateSimilarity(pattern, passwords[i]);
    }

    // Display results and find highest similarity
    float maxSimilarity = -1;
    int maxIndex = -1;
    printf("\n--- Password Similarity Scores ---\n");
    for (int i = 0; i < n; i++) {
        printf("Participant %d password: %s | Similarity: %.2f%%\n",
               i + 1, passwords[i], similarityScores[i]);
        if (similarityScores[i] > maxSimilarity) {
            maxSimilarity = similarityScores[i];
            maxIndex = i;
        }
    }

    printf("\nPassword with highest similarity: %s (%.2f%%)\n",
           passwords[maxIndex], maxSimilarity);

    // Free allocated memory
    for (int i = 0; i < n; i++) free(passwords[i]);
    free(passwords);
    free(pattern);
    free(similarityScores);

    return 0;
}

