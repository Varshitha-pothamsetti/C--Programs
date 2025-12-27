#include<bits/stdc++.h>
using namespace std;
class Node{
private:
	Node *array[26];
	bool flage;
public:
	Node(){
		for(int i = 0; i < 26; i++){
			array[i] = nullptr; // all
		}
		flage = false; // set initally flag as false
	}
	bool constains(char ch){
		return array[ch-'a']!=nullptr;
		// if not exist ---> false;
		// if exist ---> true;
	}
	void put(char ch , Node *node){
		array[ch-'a'] = node;
	}
	Node* getNext(char ch){
		return array[ch-'a'];
	}
	void set(){
		flage = true;
	} 
	bool End(){
		return flage;
	}
};

class TrieDS{
private:
	Node *root = new Node();

public:
	//insert
	void Insert(string &word){
		Node *temp = root;
		for(char ch: word){
			if(!temp -> constains(ch)){
				temp -> put(ch, new Node());
			}
			temp = temp->getNext(ch);
		}
		temp->set();
	}
	bool Search(string &word){
		Node *temp = root;
		for(char ch : word){
			if(!temp->constains(ch)){
				return false;
			}
			temp = temp->getNext(ch);
		}
		return temp->End();
	}
};	


int main(){
	string s = "abcdabcdef";
	vector<string>words = {"abcd", "xyz", "abcdef", "ab"};
	TrieDS trie;
	for(string word : words){
		trie.Insert(word);
	}
	string str = "abcd";
	if(trie.Search(str)){
		cout<<"yes";
	}  
	else{
		cout<<"no";
	}
}