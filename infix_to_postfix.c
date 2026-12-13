#include "stdio.h"
#include "stdlib.h"
#include "ctype.h"

#define MAX 10

char stack[MAX];
int top=-1;

int precedance(char operator){

  if (operator=='^') {
    return 3;
  }

  else if(operator=='*' || operator=='/') {

    return 2;

  }
  else if (operator=='+' || operator=='-') {
    return 1;
  }
  else if(operator=='('){
    return 0;
  }
  return 0;
}
void push(char operator){

    top++;
    stack[top]=operator;
}


char pop(){

  char temp;

  if (top==-1) {
  
    return -1;

  }
  else{
    
    temp=stack[top];
    top--;

    return temp;

    
  }
}

int main(){
  
  char infix[100];
  printf("Enter infix expression: ");

  fgets(infix,sizeof(infix),stdin);

  int i=0;
  char x;

  while(infix[i]!='\0' && infix[i]!='\n'){
    
    if(isalnum(infix[i])){
      printf("%c",infix[i]);
    } 
    else if(infix[i]=='('){
        push(infix[i]);

    }
    else if(infix[i]==')'){

      while((x=pop())!='('){
        printf("%c",x);

      }

    }
    
    else {
      while(top!=-1&&precedance(stack[top])>=precedance(infix[i])) {
          printf("%c",pop());
        }
      push(infix[i]);
    }
    i++;
    
  }
  while (top!=-1) {
    printf("%c",pop());
    printf("\n");

  }

  return 0;
}
