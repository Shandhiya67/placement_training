#include<stdio.h>
#include<string.h>
int main(){
  //string  dec
  char name[20]="jagan";
  char name1[]="praveen";
  char name2[]={'g','o','k','u','l'};
  printf("%s\n",name);
  //user name
  char name3[20];
  scanf("%s",&name3);
  printf("%s\n",name3);
  getchar();
  char greet[30];
  fgets(greet,sizeof(greet),stdin);
  printf("%s\n",greet);
  //string function
  //length
  char programming[]="java programming";
  printf("%d\n", strlen(programming));
  //copy
  char a[20]="Node.js";
  char b[20];
  strcpy(b,a);
  printf("%s\n",b);
  //cat
  char c[20]="hello";
  char  d[]="world";
  strcat(c,d);
  printf("%s\n",c);
  //compare
  char e[20]="hello";
  char f[20]="world";
  printf("%d\n",strcmp(e,f));
  //rev
  char g[20]="javascript";
  strrev(g);
  printf("%s\n",g);
  //ascii
  char ch;
  scanf("%c",&ch);
  printf("%d\n",ch);
  //chat to no
  int asc;
  scanf("%d",&asc);
  printf("%c\n",asc);
  //upper to lower
  char upper='A';
  upper=upper+32;
  printf("%c\n",upper);
  //lower to upper
  char lower='a';
  lower=lower-32;
  printf("%c\n",lower);
}