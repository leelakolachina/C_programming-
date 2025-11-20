#include<stdio.h>

void main()
{ int id=6969;
int pwd=1259;
int uid;
int upwd;
    printf("enter the user id\n");
    scanf("%d",&uid);
    printf("enter the password\n");
    scanf("%d",&upwd);
    if (id==uid)
    
     if (pwd==upwd)
  {  printf("login successful");
    }
    else
    { printf("incorrect password\n");
    }
    else
    { printf("user id dose not exist\n");
    }
}