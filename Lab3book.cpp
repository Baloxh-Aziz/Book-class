#include <iostream>
using namespace std;

class Book{
	public:
	string title, author;
	int publicationYear;
	
	Book(){
		title = "";
		author= "";
		publicationYear= 0;
	}
	Book(string t, string a, int py){
		title = t;
		author = a;
		publicationYear= py;
	}
	~Book(){
	}
	string getTitle(){
		return title;
	}
	string getAuthor(){
		return author;
	}	
	int getPublicationYear(){
		return publicationYear;
	}
	void setTitle(string t){
		title = t;
	}
	void setAuthor(string a){
		author = a;
	}	
	void setPublicationYear(int py){
		publicationYear = py;
	}
	void displayBookInfo(){
		cout<<"Book Title : "<<title<<endl;
		cout<<"Book Author : "<<author<<endl;
		cout<<"Book Published Year : "<<publicationYear<<endl;
	}
};
int main(){
	
	Book book1("To Kill a Mockingbird,", "Harper Lee",1960);
	book1.displayBookInfo();
	cout<<endl;
	
	Book book2;
	book2.setTitle("The Great Gatsby,");
	book2.setAuthor("F. Scott Fitzgerald");
	book2.setPublicationYear(1925);
	book2.displayBookInfo();
	
	return 0;
}
