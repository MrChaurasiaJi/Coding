#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    string enrollment_No;
    int age;
    string branch;
    string semester;

    public:
    //setter
    void setName(string n){
         name=n;
    }
    void setEnroll(string e){
        enrollment_No=e;
    }
    void setAge(int a){
        age=a;
    }
    void setBranch(string b){
        branch=b;
    }
    void setSem(string s){
        semester=s;
    }

    //getter
    string getName(){
        return name;
    }
    string getEnroll(){
        return enrollment_No;
    }
    int  getAge(){
        return age;
    }
    string getBranch(){
        return branch;
    }
    string getSem(){
        return semester;
    }  
    
    void printDetail(){
        cout<<endl;
        cout << "Name         :- " << name << endl;
        cout << "Enrollment No: " << enrollment_No << endl;
        cout << "Age          :- " << age << endl;
        cout << "Branch       :- " << branch << endl;
        cout << "Semester     :- " << semester << endl;
        cout << "--------------------------" << endl;
        cout<<endl;
    }

};

int main(){
    Student s1, s2;
    string n,b,s,e;
    int a;
    cout<<"-:Enter detail of 1 Student:-"<<endl;
    cout<<"Enter 1 student Name              :-";
    getline(cin, n);

    cout<<"Enter 1 student Entrollment Number:- ";
    getline(cin, e);

    cout<<"Enter 1 student Age               :- ";
    cin>>a;
    cin.ignore();

    cout<<"Enter 1 student Branch            :- ";
    getline(cin, b);

    cout<<"Enter 1 student Semester          :- ";
    getline(cin, s);
    cout << "----------------------------------------------------------" << endl;

    s1.setName(n);
    s1.setEnroll(e);
    s1.setAge(a);
    s1.setBranch(b);
    s1.setSem(s);
    
    cout<<"-:Enter detail of 2 Student:-"<<endl;
    cout<<"Enter 2 student Name              :-";
    getline(cin, n);

    cout<<"Enter 2 student Entrollment Number:- ";
    getline(cin, e);

    cout<<"Enter 2 student Age               :- ";
    cin>>a;
    cin.ignore();

    cout<<"Enter 2 student Branch            :- ";
    getline(cin, b);

    cout<<"Enter 2 student Semester          :- ";
    getline(cin, s);
    cout << "----------------------------------------------------------" << endl;


    s2.setName(n);
    s2.setEnroll(e);
    s2.setAge(a);
    s2.setBranch(b);
    s2.setSem(s);

    cout<<"-:1 Student detail:-"<<endl;
    s1.printDetail();
    cout<<"-:2 Student detail:-"<<endl;
    s2.printDetail();

    return 0;
}