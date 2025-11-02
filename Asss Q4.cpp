#include<stdio.h>

void push(int s[], int *t, int size);
void pop(int s[], int *t);
void peek(int s[], int t);
void display(int s[], int t);

int main(){
    int size;
    printf("Enter stack size: ");
    scanf("%d",&size);
    int s[size];
    int t=-1, ch;
    do{
        printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\nEnter choice: ");
        scanf("%d",&ch);
        if(ch==1)
            push(s,&t,size);
        else if(ch==2)
            pop(s,&t);
        else if(ch==3)
            peek(s,t);
        else if(ch==4)
            display(s,t);
        else if(ch==5)
            printf("Exiting.....\n");
        else
            printf("Wrong choice\n");
    }while(ch!=5);
}

void push(int s[], int *t, int size){
    int num;
    if(*t==size-1){
        printf("Stack full\n");
        return;
    }
    printf("Enter number: ");
    scanf("%d",&num);
    *t=*t+1;
    s[*t]=num;
    printf("%d added\n",num);
}

void pop(int s[], int *t){
    if(*t==-1){
        printf("Stack empty\n");
        return;
    }
    printf("%d removed\n",s[*t]);
    *t=*t-1;
}

void peek(int s[], int t){
    if(t==-1){
        printf("Stack empty\n");
        return;
    }
    printf("Top is %d\n",s[t]);
}

void display(int s[], int t){
    if(t==-1){
        printf("Stack empty\n");
        return;
    }
    printf("Stack:\n");
    for(int i=t;i>=0;i--){
        printf("%d\n",s[i]);
    }
}

