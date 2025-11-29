#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){
	int feedbacknum;
	
	printf("Please enter the number of feedbacks you want to store:\n");
	scanf("%d",&feedbacknum);
	
	getchar();   // clear newline from input buffer
	// After scanf, one newline (\n) stays in the buffer, which can break fgets.So we remove it.
	
	char **userfeedback=(char**)malloc(feedbacknum*sizeof(char *));
	
	//char **feedback is a pointer which is pointing to an array of string pointers
	
	//malloc(n * sizeof(char*)) : allocates memory for n pointers, each pointing to a feedback message
	
	if (userfeedback==NULL){
		printf("---MEMORY ALLOCATION HAS FAILED.\n");
	}
	
	printf("----NOW WE ARE ENTERING FEEDBACK MESSAGES OF USER----\n");
	
	for (int i=0;i<feedbacknum;i++){
		
		char temporarystorage[500];
		printf("ENTERING FEEDBACK %d:\n",i+1);
		
		fgets(temporarystorage,sizeof(temporarystorage),stdin);
		temporarystorage[strcspn(temporarystorage,"\n")]='\0';
		
		userfeedback[i]=(char *)malloc(strlen(temporarystorage)+1); //making an array of char at that address of userfeedback
		
		if (userfeedback[i]==NULL){
			printf("THE MEMORY ALLOCATION PROCESS HAS FAILED:\n");
		}
		
		//copying feedback to the feedback array from temporary storage.
		strcpy(userfeedback[i],temporarystorage);
	}
	
	int totalChars = 0;
    for (int i = 0; i < feedbacknum; i++) {
        totalChars=totalChars+ strlen(userfeedback[i]);
	}
	
	char *longest = userfeedback[0];
    for (int i = 0; i < feedbacknum; i++) {
        if (strlen(userfeedback[i]) > strlen(longest)) {
            longest = userfeedback[i];
        }
    }
    
    printf("\n--- All Feedback Entries ---\n");
    for (int i = 0; i < feedbacknum; i++) {
        
        
        printf("FEEDBACK %d: %s\n", i + 1, userfeedback[i]);
    }
    
    printf("\nTotal characters across all feedbacks: %d\n", totalChars);
    printf("Longest Feedback: %s\n", longest);

    // Freeing allocated memory
    for (int i = 0; i < feedbacknum; i++) {
        
        
        free(userfeedback[i]);
    }
    
    
    free(userfeedback);

    return 0;
	
	
}

