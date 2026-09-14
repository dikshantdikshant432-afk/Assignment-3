#include<iostream>
using namespace std;
#define SIZE 100
char mystack[SIZE];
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
int main()
{
	char expression[SIZE];
	bool balanced=true;
	cout<<"Enter the expression: ";
	cin>>expression;
	for(int i=0;expression[i]!='\0';i++)
	{
		if(expression[i]=='(')
		{
			push(expression[i]);
		}
		else if(expression[i]==')')
		{
			if(top==-1)
			{
				balanced=false;
				break;
			}
			else 
			{
				pop();
			}
		}
	}
	if(top!=-1)
	{
		balanced = false;
	}
	if(balanced)
	{
		cout<<"Parenthesis are balanced";
	}
	else
	{
		cout<<"Parenthesis are not balanced";
	}
	return 0;
}
