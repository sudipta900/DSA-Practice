#include<iostream>
using namespace std;
class node{
	public:
		int data;
		class node* next;
};

class stack{
	private:
		node *top;
	public:
		void push(int x);
		int pop();
		void display();
		int peek(int pos);
		
};
