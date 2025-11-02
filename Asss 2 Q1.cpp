#include<stdio.h>
#include<string.h>
int addbook(int isbns[],char titles[][50],float prices[],int quantities[],int cbc);
void psale(int isbns[],char titles[][50],float prices[],int quantities[],int cbc);
void generatelowstock(int isbns[],char titles[][50],float prices[],int quantities[],int cbc);
int main(){
	int isbns[100];
	char titles[100][50];
	float prices[100];
	int quantities[100];
	
	
	int n;
	int cbc=0;//current book count
	do{
	printf("   Main Menu   \n\n");
	printf("Add New Book:(Press 1)\n");
	printf("Process a Sale:(Press 2)\n");
	printf("Generate Low Stock:(Press 3)\n");
	printf("Quit:(Press 4)\n");
	printf ("Your choice:");
	scanf ("%d",&n);
	
	switch(n)
	{
		case 1:
			cbc = addbook(isbns,titles,prices,quantities,cbc);
			break;
		case 2:
			psale(isbns,titles,prices,quantities,cbc);
			break;
		case 3:
			generatelowstock(isbns, titles, prices, quantities, cbc);
			break;
		case 4:
            printf("Exiting system.\n");
            break;
		default:
			printf("Invalid Selection Please Try Again");
	
	}
	}while(n!=4);
	return 0;
}

int addbook(int isbns[],char titles[][50],float prices[],int quantities[],int cbc){
	if (cbc >= 100) {
        printf("Cannot add more books — storage is full!\n");
        return cbc;
	}
	int new_isbn;
	char new_title[50];
	float new_price;
	int new_quantity;
	int duplicate;
	do{
	duplicate=0;
	printf("Enter isbn:");
	scanf("%d",&new_isbn);
	
	for (int i=0;i<cbc;i++){
		if(isbns[i]==new_isbn){
		printf("Invalid isbn.Please enter again\n");
		duplicate=1;
		break;
		}
	}
	}while(duplicate==1);
	printf("Enter title:");
	scanf("%s",new_title);
	
	printf("Enter prices:");
	scanf("%f",&new_price);
	
	printf("Enter quantity:");
	scanf("%d",&new_quantity);
	
	isbns[cbc]=new_isbn;
	strcpy(titles[cbc], new_title);
	prices[cbc]=new_price;
	quantities[cbc]=new_quantity;
	
	printf("Book Added Succesfully\n\n");
	
	return cbc+1;
}
void psale(int isbns[],char titles[][50],float prices[],int quantities[],int cbc){
	if (cbc==0){
		return;
	}
	int isbn,copies;
	int found=0;
	
	printf("Enter isbn:");
	scanf("%d",&isbn);
	for(int i=0;i<cbc;i++){
		if(isbns[i]==isbn){
			found=1;
			printf("Book: %s\n",titles[i]);
			printf("Available Copies:%d\n",quantities[i]);
			printf("Enter the number of copies you want to sell:\n");
			scanf("%d",&copies);
			
			if(copies>quantities[i]){
				printf("Not enough stock\n");
			}
			else{
				quantities[i]-=copies;
				float total=copies*prices[i];
				printf("Sale succesful:\n");
				printf("The total amount:Rs.%.2f\n",total);
				printf("Remaining Stock:%d",quantities[i]);
			}
			break;
		}	
	}
	if(!found){
		printf("Isbn not found\n");
	}
}
void generatelowstock(int isbns[],char titles[][50],float prices[],int quantities[],int cbc){
	if(cbc==0){
		printf("No Books in inventory\n");
		return;
	}
	int found = 0;
    printf("\n===== Low Stock Report (Qty < 5) =====\n");
	for(int i=0;i<cbc;i++){
		if(quantities[i]<5){
			printf("ISBN:%d\n",isbns[i]);
			printf("TITLE:%s\n",titles[i]);
			printf("PRICE:%.2f\n",prices[i]);
			printf("QUANTITIES LEFT:%d\n",quantities[i]);
			printf("-------------------------------\n");
			found=1;
		}
	}
	if(!found){
		printf("All Books Have Sufficient Inventory,\n");
	}
	
}
