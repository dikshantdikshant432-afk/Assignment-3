#include<iostream>
using namespace std;

#define SIZE 10
int top=-1;
char mystack[SIZE];

void push(char ch)
{
	cout<<"Enter letters of a word: ";
	cin>>ch;
	top++;
	mystack[top]= ch;
}

char pop()
{
	char ch=mystack[top];
	top--;
	
	return ch;
}
int main()
{ 
int i=0;
int n;
char ch;
cout<<"Enter number of letters: ";
	cin>>n;

	do
	{
		push(ch);
		i++;
	}
	while(i<n);
	 cout << "\nStack:\n";
     cout << "\nOriginal word: ";

    for(int i = 0; i < n; i++)
    {
        cout << mystack[i];
    }

    cout << "\nReversed word: ";
	while(top!=-1)
	{
	cout<<pop();
	}
return 0;	
 } 

    

