#include<stdio.h>

void mainmenu(int grid[][100],int r,int c);
void updatesector(int grid[][100],int r,int c);
void querysector(int grid[][100],int r,int c);
void diagnostic(int grid[][100], int r, int c);

int main(){
	int r,c;
	printf("Enter The number of rows and columns of the grid of the city:");
	scanf("%d %d",&r,&c);
	int grid[r][100];
	for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            grid[i][j]=0;
        }
    }
	mainmenu(grid,r,c);
}
void mainmenu(int grid[][100],int r,int c){
int n;
do{
	printf("---------------------------------------\n");
	printf("--------------Main Menu----------------\n");
	printf("---------------------------------------\n");
	printf("Update Sector:(Press 1)\n");
	printf("Query Sector:(Press 2)\n");
	printf("Run Diagnostic:(Press 3)\n");
	printf("Exit The System:(Press 4)\n");
	printf("Your choice:");
	scanf("%d",&n);
	switch(n){
		case 1:
			updatesector(grid,r,c);
			break;
		case 2:
			querysector(grid,r,c);
			break;
		case 3:
			diagnostic(grid,r,c);
			break;
		case 4:
			printf("Exiting System..........\n");
			break;
		default:
			printf("Invalid command.Please try again\n");
	}
	}while(n!=4);
}
void updatesector(int grid[][100],int r,int c){
    int row,col,status,action;
    printf("Enter row and column:");
    scanf("%d %d",&row,&col);
    printf("1.Power 2.Overload 3.Maintenance:");
    scanf("%d",&status);
    printf("1.On 2.Off:");
    scanf("%d",&action);
    int mask=0;
    if(status==1) mask=1;
    else if(status==2) mask=2;
    else if(status==3) mask=4;
    if(action==1) grid[row][col]|=mask;
    else if(action==2) grid[row][col]&=~mask;
}
void querysector(int grid[][100],int r,int c){
    int row,col;
    printf("Enter row and column:");
    scanf("%d %d",&row,&col);
    int value = grid[row][col];
    printf("Sector (%d,%d) Status:\n",row,col);
    if(value & 1) printf("Power: ON\n");
    else printf("Power: OFF\n");
    if(value & 2) printf("Overload: YES\n");
    else printf("Overload: NO\n");
    if(value & 4) printf("Maintenance: YES\n");
    else printf("Maintenance: NO\n");
}
void diagnostic(int grid[][100], int r, int c){
    int overloadcount=0, maintcount=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(grid[i][j] & 2) overloadcount++;
            if(grid[i][j] & 4) maintcount++;
        }
    }
    printf("Total overloaded sectors: %d\n",overloadcount);
    printf("Total sectors needing maintenance: %d\n",maintcount);
}


