#include<stdio.h>

int strcmp(char a[], char b[]);
void strcpy(char dest[], char src[]);
void customerinfo(char name[],char CNIC[]);
void displayinv(int code[],int price[],int quantity[]);
void addtocart(int pcode[],int price[],int quantity[],int cartquantity[]);
float displaybill(int pcode[],int price[],int quantity[],int cartquantity[],int *promoapplied,float *totalbill);
void showinvoice(char CNIC[],char name[],float *bill,int *promoapplied,float *totalbill);

int main(){
	
	int n;
	int pcode[4]={1,2,3,4};
	int price[4]={100,200,300,500};
	int quantity[4]={50,10,20,8};
	char name[25],CNIC[16];
	int cartquantity[4]={0};
	float bill=0;
	int promoapplied=0;
	float totalbill;
	do{
		printf("-------------------------------------\n");
		printf("             Main Menu:\n");
		printf("Customer Information:(Press 1)\n");
		printf("Display Inventory:(Press 2)\n");
		printf("Add Item To Cart:(Press 3)\n");
		printf("Display Total bill:(Press 4)\n");
		printf("Show Invoice:(Press 5)\n");
		printf("Exit The System:(Press 6)\n");
		printf("Your choice:");
		scanf("%d",&n);
		
		switch(n)
		{
		case 1:
			customerinfo(name,CNIC);
			break;
		case 2:
			displayinv(pcode,price,quantity);
			break;
		case 3:
			addtocart(pcode,price,quantity,cartquantity);
			break;
		case 4:
			bill = displaybill(pcode,price,quantity,cartquantity,&promoapplied,&totalbill);
			break;
		case 5:
			showinvoice(CNIC,name,&bill,&promoapplied,&totalbill);
			break;
		case 6:
            printf("Exiting system.\n");
            break;
		default:
			printf("Invalid Selection Please Try Again");
	
		}
	}while(n!=6);
	
	
	
}
void customerinfo(char name[],char CNIC[]){
	printf("---------------------------------------------\n");
	printf("Customer Info:\n");
	printf("Enter Your name:");
	scanf(" %[^\n]",name);
	printf("Enter Your CNIC:");
	scanf("%s",CNIC);
}
void displayinv(int pcode[],int price[],int quantity[]){
	printf("---------------------------------------------\n");
	printf("Code\tQuantity\tPrice\n");
	printf("---------------------------------------------\n");
	for (int i=0; i<4; i++) {
	    printf("%d\t%d\t\t%d\n", pcode[i], quantity[i], price[i]);
	}
	printf("---------------------------------------------\n");
}
void addtocart(int pcode[],int price[],int quantity[],int cartquantity[]){
	int code,quant;
	printf("---------------------------------------------\n");
	printf("Enter the Code:");
	scanf("%d",&code);
	printf("Enter the Quantity:");
	scanf("%d",&quant);
	for(int i=0;i<4;i++){
		if(code==pcode[i]){
			quantity[i]-=quant;
			cartquantity[i]+=quant;
			printf("Items Added.\n");
		}
	}
	printf("---------------------------------------------\n");
}
float displaybill(int pcode[],int price[],int quantity[],int cartquantity[],int *promoapplied,float *totalbill){
	
	float bill=0;
	char arg[4],userpromo[20];
	char y[]="yes";
	char correctpromo[]="Eid2025";
	int itemsInCart = 0;
	for (int i = 0; i < 4; i++) {
	    if (cartquantity[i] > 0)
	        itemsInCart = 1;
	}
	if(itemsInCart){		
	for(int i=0;i<4;i++){
		bill+=(float)(cartquantity[i]*price[i]);
	}
	*totalbill=bill;
	printf("Your total bill is:Rs.%.2f\n",bill);
	printf("Do you have a promo code?(yes/no)\n");
	scanf("%s",arg);
	if(!strcmp(arg,y)){
		printf("Enter Promo code:");
		scanf("%s",userpromo);
		if(!strcmp(correctpromo,userpromo)){
			float discountvalue=0.25*bill;
			bill-=discountvalue;
			*promoapplied=1;
			printf("Promo Applied! You saved Rs.%.2f\n",discountvalue);
		
		}
		else{
			*promoapplied=0;
			printf("Invalid promo code.No discount applied\n");
		}
	}
	else{
		printf("OK,Then your bill is still Rs.%.2f\n",bill);
		*promoapplied=0;
	}
	printf("---------------------------------------------\n");
	return bill;
	}
	else{
		printf("Add Items in your cart first.");
	}
}	
void showinvoice(char CNIC[],char name[],float *bill,int *promoapplied,float *totalbill){
	printf("===========INVOICE=============\n");
	printf("CUSTOMER:%s\n",name);
	printf("CNIC:%s\n",CNIC);
	printf("---------------------------------------------\n");
	printf("Total bill:Rs. %.2f\n",*totalbill);
	if(*promoapplied==1){
		printf("Discount:25\n");
//		*bill-=.25*(*bill);
	}
	else{
		printf("Discount:0%\n");
	}
	printf("Final Amount: Rs.%.2f\n",*bill);
	printf("===============================\n");
} 

int strcmp(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i])
            return 1;
        i++;
    }
    if (a[i] == '\0' && b[i] == '\0')
        return 0;
    else
        return 1;
}

void strcpy(char dest[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}











