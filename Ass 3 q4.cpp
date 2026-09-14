#include<iostream>
using namespace std;

#define size 100
char mystack[size];
int top=-1;
void push(char ch)
{
	top++;
	mystack[top]=ch;
}
char pop()
{
	char ch=mystack[top];
	top--;
	return ch; 
}
int priority(char ch)
{
	if (ch=='^')
	{
		return 3;
	}
	else if(ch=='*'|| ch=='/')
	{
		return 2;
	}
	else if(ch=='+'|| ch=='-')
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int main()
{
	char infix[size],postfix[size];
	int i,j=0;
	cout<<"Enter infix expression: ";
	cin>>infix;
	for (i=0;infix[i]!='\0';i++)
	{
		char ch=infix[i];
		if(isalnum(ch))
		{
			postfix[j]=ch;
			j++;
		}
		else if(ch=='(')
		{
			push(ch);
		}
		else if(ch==')')
		{
			while(mystack[top]!='(')
			{
				postfix[j]=pop();
				j++;
			}
			pop();
		}
		else
		{
			while(top!=-1&& priority(mystack[top])>=priority(ch))
			{
				postfix[j]=pop();
				j++;
			}
			push(ch);
		}
	}
	while (top!=-1)
	{
		postfix[j]=pop();
		j++;
	}
	postfix[j]='\0';
	cout<<"Postfix expression: "<<postfix;
	return 0;
}
