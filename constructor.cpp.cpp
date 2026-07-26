#include <iostream>
#include <string>

using namespace std;
class employe {
    private:
    	string name ;
    	int id ;
    	int salary ;
    	
	public:
		employe (){
		name= "unknown";
		id = 0;
		salary= 0;
		}
		employe(string n,int i, int s)
		{
			name = n;
			id = i;
			salary = s;
		}
		void display ()
		{

		cout << "employe name :"<<name<<"empolye id:"<<id;
        	}
	};
        int main()
		{
			employe e1 ;
			employe e2("ali", 304 ,3300);
			e1.display();
			e2.display();
			
	  return 0;
	  }
	  


	  
