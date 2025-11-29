#include <stdio.h>
#include <stdlib.h>

void analyzeRatings(int *userrating, int N) {
    int totalrating = 0;
    float avgrating = 0;
    int categorywithhighestrating = 0;

    for (int i = 0; i < N; i++) {
        totalrating += userrating[i];
        if (userrating[i] > userrating[categorywithhighestrating]) {
            categorywithhighestrating = i;
        }
    }

    avgrating = (float)totalrating / N;

    printf("\n---ANALYSIS---\n");
    printf("Total ratings: %d\n", totalrating);
    printf("Average ratings: %.2f\n", avgrating);
    printf("Highest rating: Category %d with %d ratings\n",
           categorywithhighestrating + 1, userrating[categorywithhighestrating]);
}

int main() {
    int N;
    printf("Enter the number of movie categories:\n");
    scanf("%d", &N);

    int *userrating = (int *)malloc(N * sizeof(int));
    if (userrating == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("ENTERING USER RATING FOR EACH MOVIE CATEGORY:\n");
    for (int i = 0; i < N; i++) {
        printf("ENTER USER RATING FOR CATEGORY %d:\n", i + 1);
        scanf("%d", &userrating[i]);
    }

    analyzeRatings(userrating, N);

    int updateIndex, newRating;
    printf("\nEnter category number to update its rating: ");
    scanf("%d", &updateIndex);

    if (updateIndex >= 1 && updateIndex <= N) {
        printf("Enter new rating for Category %d: ", updateIndex);
        scanf("%d", &newRating);
        userrating[updateIndex - 1] = newRating;
        analyzeRatings(userrating, N);
    } else {
        printf("Invalid category number!\n");
    }

    free(userrating);
    return 0;
}

