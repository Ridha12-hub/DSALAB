#include <stdio.h>
#include <string.h>
#include<ctype.h>
int top=-1;
#define max 100
char a[max];
void push(char c){
	a[++top]=c;}
char pop(){
	return a[top--];}
int pre(char c){
	if(c=='^'){
		return 3;}
	else if (c=='*' || c=='/'){
		return 2;
		}else if(c=='+' || c=='-'){
			return 1;
			}else{
			return 0;}
		}
int main(){
	char infix[max],postfix[max];
	int i=0,j=0;
	printf("Enter infix expression");
	scanf("%s",infix);
	while(infix[i]!='\0'){
		if(isalnum(infix[i])){
			postfix[j++]=infix[i];}
		else if(infix[i]=='('){
			push(infix[i]);
		}
		else if(infix[i]==')'){
			while(top!=-1 && a[top]!='('){
			postfix[j++]=pop();
			}
			pop();
			}
			else{
				while(top!=-1 && pre(infix[i])<=pre(a[top])){
					postfix[j++]=pop();
				}
			push(infix[i]);
			}
			i++;
			}
			while(top!=-1)
			{
			postfix[j++]=pop();
			}
			postfix[j]='\0';
			printf("postfix : %s",postfix);
			return 0;
			}
				
