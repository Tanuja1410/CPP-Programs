#include<iostream>
using namespace std;

//Base class
class Student{
    protected:
    int rollNumber;
    public:
    void setRollNumber(int r){
        rollNumber=r;
    }
    void displayRollnumber(){
        cout<<"Roll Number is: "<<rollNumber<<endl;
    }
};

//Derived class from student
class Test: public Student{
    protected:
    float mathMarks;
    float physicsMarks;
    public:
    void setMarks(float m, float p){
        mathMarks=m;
        physicsMarks=p;
    }
    void displayMarks(){
        cout<<"math marks is: "<<mathMarks<<endl;
        cout<<"physics marks is: "<<physicsMarks<<endl;

    }
};

//Derived class from test
    class Result: public Test{
     private:
     float total;
     public:
     void calculateTotal(){
        total= mathMarks+ physicsMarks;
     }
     void displayResult(){
        displayRollnumber();
        displayMarks;
        cout<<"Total Marks is: "<<total<<endl;
     }
    };

    int main(){
        Result Student1;
        Student1.setRollNumber(101);
        Student1.setMarks(88.5,92.0);
        Student1.calculateTotal();
        Student1.displayResult();
        return 0;
    }

              
                //   2.Multiple Inheritance 


#include <iostream>
#include <string>
using namespace std;

// Base class 
class LibraryItem {
protected:
    int id;
    string title;
public:
    void SetData(int i, const string &t) {
        id = i;
        title = t;
    }
    void display() const {
        cout << "ID is : " << id << "Title is : " << title << endl;
    }
};

// Base class 
class Author {
protected:
    string authorName;
public:
    void SetAuthor(const string &a) {
        authorName = a;
    }
    void displayAuthor() const {
        cout << "Author is: " << authorName << endl;
    }
};

// Base class
class IssueInfo {
protected:
    int issueNumber;
public:
    void SetIssue(int issue) {
        issueNumber = issue;
    }
    void displayIssue() const {
        cout << "Issue Number is: " << issueNumber << endl;
    }
};

class Book : public LibraryItem, public Author {
public:
    void SetBookData(int i, const string &t, const string &a) {
        SetData(i, t);    
        SetAuthor(a);    
    }
    void displayBook() const {
        display();         
        displayAuthor();   
    }
};

class Magazine : public LibraryItem, public IssueInfo {
public:
    void SetMagazineData(int i, const string &t, int issue) {
        SetData(i, t);   
        SetIssue(issue);   
    }
    void displayMagazine() const {
        display();       
        displayIssue();   
    }
};

int main() {
    Book b;
    b.SetBookData(101, "The Great Gatsby", "F. Scott Fitzgerald");
    cout << "Book Details:" << endl;
    b.displayBook();
    cout << endl;

    Magazine m;
    m.SetMagazineData(201, "National Geographic", 124);
    cout << "Magazine Details:" << endl;
    m.displayMagazine();
    return 0;
}


