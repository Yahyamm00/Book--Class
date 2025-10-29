#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int pages;
    float price;
    static int count;
  
  public:
	void setDetails(string t , string a , int p , float pr){
		
		title = t;
		author = a;
		pages = p;
		price = pr;
		
	}
	
	void displayDetauls(){
		cout<<"title: "<<title<<endl;
		cout<<"author: "<<author<<endl;
		cout<<"pages= "<<pages<<endl;
		cout<<"price= "<<price<<endl;
	}
    
  public:
  	
  	Book(){
  		title = "Unknow";
  		author = "Unknow";
  		pages = 0;
  		price = 0.0;
	  }
	  
	Book(string t , string a , int p , float pr){
		title = t;
		author = a;
		pages = p;
		price = pr;
	}
	
	Book(const Book&b){
		title = b.title;
		author = b.author;
		pages = b.pages;
		price = b.price;
	}
	
	void applyDiscount(float percent){
		price = price-(price*(percent/100));
	}
};
int Book::count = 0;

int main(){
    
    return 0;
}
