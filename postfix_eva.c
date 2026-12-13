#include <stdio.h>
#include <ctype.h>
#include <math.h>

#define MAX 10
int top=-1;
int stack[MAX];

void push(int num){

  if (top==MAX-1) {
    printf("Stack Overflow!");
  }
  else {
  
    top++;
    stack[top]=num;
  }

}
int pop(){

  int temp;

  if(top==-1){

    return -1;
  }
  else{

    temp=stack[top];
    top--;
    return temp;

  }
}
int main(){

  char post[100];
  int i=0,num;
  int result;
  int a,b;
  printf("Enter postfix expression: ");
  fgets(post,sizeof(post),stdin);

  while (post[i]!='\0') {

     if (isspace(post[i])) {
      i++;
      continue;
    }
    if (isdigit(post[i])) {
      
      num=post[i]-'0';
      push(num);
    }
   
    else{
      a=pop();
      b=pop();

      switch (post[i]) {

        case '+':
          result = a + b;
          break;
        case '-':
          result= b-a;
          break;
        case '*':
          result= a * b;
          break;
        case '/':
          result = b/a;
          break;

        /*case '^':
          result = pow(b,a);
          break;
      */
      }
      push(result);

    }
    i++;
  

  }
  result=pop();
  printf("Result: %d",result);

  return 0;
}

