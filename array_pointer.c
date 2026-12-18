#include<stdio.h>
int main(){
    int a=10,b=20,c=30;
    int *ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d\n",*ptr[0]);
    printf("%d\n",*ptr[1]);
    printf("%d\n",*ptr[2]);
    printf("\n");
    int d=40,e=79,f=60;
    int *ptr1[3]={&d,&e,&f};
    for(int i=0;i<3;i++){
    printf("%d\n",*ptr1[i]);
    }
    printf("\n");
    int arr[8]={67,89,40,45,90,24,86,29};
    int *p=arr;
    for(int i=0;i<8;i++){
    printf("%d\n",*(p+i));

    }
    printf("\n");
    // count even odd
    int oddcount=0,evencount=0;
    for(int i=0;i<8;i++)
    {
        if(*(p+i)%2==0)
        {
            evencount++;
        }
        else{
            oddcount++;
        }
    }
        printf("%d\n",evencount);
        printf("%d\n",oddcount);
    
    printf("\n");
    //max no
   
    int max=*p;
    for(int i=1;i<8;i++){
        if(max<*(p+i))
        {
            max=*(p+i);
        }
    }
        printf("%d\n",max);

//reverse
int arr7[]={12,67,-8,19,69};
int *left=arr7;
int*right=arr7+4;
while(left<right){
    int temp=*left;
    *left=*right;
    *right=temp;
    left++;
    right--;
}
int *pointer=arr7;
for(int i=0;i<5;i++){
    printf("%d ",*(pointer+i));
}
}