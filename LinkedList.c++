#include <iostream>
using namespace std;
class node{
public:
	int data;
node *next;
node *prev;
node(int value){
	data = value;
	next = NULL;
	prev = NULL;
  }
};
int main(){
	node *node1 = new node(100);
	node *node2 = new node(200);

	node1 -> next = node2;
	node2 -> prev = node1;

	cout << node1 -> next -> data;
}