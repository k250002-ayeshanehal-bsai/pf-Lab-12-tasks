#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int containsDigit(char *str){
	for (int i=0;str[i] !='\0';i++){
		if (str[i]>='0'&&str[i]<='9'){
			return 1;//shows digit found in the username
		}
	}
	return 0;//shows no digit found in the username;
}

int main(){
	
	int N;
	printf("PLEASE ENTER THE NUMBER OF USERNAMES YOU WANT:\n");
	scanf("%d",&N);
	
	getchar();
	
	char **usernames = (char **)malloc(N * sizeof(char *));
    if (usernames == NULL) {
        printf("Memory allocation failed!\n");
        
    }
    
    printf("ENTERING USERNAMES:\n");
    for (int i=0;i<N;i++){
    	char temporarystorage[500];
    	
    	printf("Enter username %d:\n",i+1);
    	
    	fgets(temporarystorage,sizeof(temporarystorage),stdin);
    	temporarystorage[strcspn(temporarystorage,"\n")]=='\0';
    	
    	usernames[i] = (char *)malloc(strlen(temporarystorage) + 1);
    	
    	if (usernames[i]==NULL){
    		printf("---MEMORY ALLOCATION HAS FAILED---\n");
		}
    	
    	strcpy(usernames[i],temporarystorage);
    	
    	
    	
    	
	}
	
	printf("NOW WE ARE PRINTING USERNAMES THAT CONTAIN ALPHABETIC CHARACTERS ONLY:\n");
	
	for (int i=0;i<N;i++){
		if (containsDigit(usernames[i])!=1){
			printf("USERNAME %d is : %s",i+1,usernames[i]);
		}
	}
	
	//now is the code for freeing the memory;
	
	for (int i=0;i<N;i++){
		free(usernames[i]);
	}
	
	free(usernames);
	
	return 0;
	
}
