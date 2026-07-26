#include<iostream>
#include <string>
using namespace std;
class Book{
	public:
		string title;
		float price;
		void input()
		{
			cin>>title>>price;
		}
		void display(){
			cout<<title<<price;
		}
};
int main(){
	Book b[3];
	cout<<"enter book details";
	for(int i=0;i<3;i++){
		b[i].input();
	}
	cout<<"book list";
	for(int i=0;i<3;i++){
		b[i].display();
	}
	return 0;
}
