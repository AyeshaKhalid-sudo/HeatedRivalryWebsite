#include<iostream>
using namespace std;
//making a linked list of usernames and passwords
class Node{
	public:
	string username;
	string password;
	string designation;
	Node *next;
	
	Node(string n, string pass, string des){
		
		username = n;
		password = pass;
		next = NULL;
		designation = des;
	}
};

Node *head = NULL;
//function to insert usernames and passwords into said linked list
void insert (string name, string password, string designation ){
    Node *newnode = new Node(name, password, designation);
	
	newnode->next = head;
	head = newnode;	
}



//function to match user details to values already in the server
bool sign_in(string n, string pass, string des){
	Node* temp = head;
	if(pass == temp->password && n == temp->username && des == temp->designation){
		return true;
		temp = temp->next;
	}
	
	return false;
}
//function to sign in
void sign_up(string n, string pass, string des){
	insert(n, pass, des);
	
}



int main(){
	
    
	sign_up("Muhammad", "890", "student");
	
	cout<<sign_in("Muhammad", "890", "faculty");
	
	
	
}