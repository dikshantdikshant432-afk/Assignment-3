#include<iostream>
using namespace std;
#define size 100
int mystack[size];
int top=-1;
void push(int value)
{
	top++;
	mystack[top]=value;
}
int pop()
{
	int value=mystack[top];
	top--;
	return value;
}
int main()
{
	char postfix[size];
	int i;
	int a,b,result;
	cout<<"Enter postfix expression: ";
	cin>>postfix;
	for(i=0;postfix[i]!='\0';i++)
	{
		char ch=postfix[i];
		if(isdigit(ch))
		{
			push(ch -'0');
		}
		else
		{
			b=pop();
			a=pop();
			if(ch=='+')
			{
				result=a+b;
			}
			else if(ch == '-')
                result = a - b;

            else if(ch == '*')
                result = a * b;

            else if(ch == '/')
                result = a / b;

            push(result);
        }
    }

    result = pop();

    cout << "Result = " << result;

    return 0;
	
}

