#include<stdio.h>

void encode(char message[]);
void decode(char message[]);

int main(){
	int n;
	char message[150];
	
	do{
	printf("=============Menu=============\n");
	printf("Encode Message:(Press 1)\n");
	printf("Decode Message:(Press 2)\n");
	printf("Exit:(Press 3)\n");
	printf("Your choice:");
	scanf("%d",&n);
	getchar(); 
		switch(n){
			case 1:
				encode(message);
				break;
			case 2:
				decode(message);
				break;
			case 3:
			printf("Exiting.....\n");
			break;
			default:
			printf("Invalid Command\n");	
		}
	}while(n!=3);
}
void encode(char message[]){
	char temp[150];
	int length=0;
	printf("Enter Message:");
	scanf("%[^\n]",temp);
	getchar();
	
	for(int i=0;temp[i]!='\0';i++){
		length++;
	}
	for (int i = 0; i < length; i++) {
        message[i] = temp[length - i - 1];
    }
    message[length] = '\0';
    for (int i = 0; i < length; i++) {
        message[i] = message[i] ^ (1 << 1); 
        message[i] = message[i] ^ (1 << 4); 
    }
    printf("Encoded Message:%s\n", message);
}
void decode(char message[]){
	char temp[150];
	int length=0;
	printf("Enter Message:");
	scanf("%[^\n]",message);
	getchar();
	for(int i=0;message[i]!='\0';i++){
		length++;
	}
    for (int i = 0; i < length; i++) {
        message[i] = message[i] ^ (1 << 1); 
        message[i] = message[i] ^ (1 << 4); 
    }
	for (int i = 0; i < length; i++) {
        temp[i] = message[length - i - 1];
    }
    temp[length] = '\0';
    printf("DEcoded Message:%s\n",temp);
}
