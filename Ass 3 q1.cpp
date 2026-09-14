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
void display()
{
	
	for(int i=top;i>=0;i--)
	{
		cout<<mystack[i]<<endl;
	}
}
int main()
{ 
int i=0;
int n;
char ch;
	do
	{
	
	cout<<"Enter number of letters: ";
	cin>>n;
		push(ch);
	}
	while(i<=n);
return 0;	
 } 

    

