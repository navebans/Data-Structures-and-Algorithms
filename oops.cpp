#include<iostream>
#include<string>
using namespace std;

class Teacher{
    //properties/attributes
private:
    double salary;
public: 
    string name;
    string dept;
    string subject;
    
    //parameterized
    Teacher(string name, string dept, string subject, double salary){
        this->name=name;
        this->dept=dept;
        this->subject=subject,
        this->salary=salary;
    }
    //copy contructor
    Teacher(Teacher &orgObj){
        cout<<"i am custom copy contructor...\n";
         this->name=orgObj.name;
         this->dept=orgObj.dept;
         this->subject=orgObj.subject;
         this->salary=orgObj.salary;
    } //pass by reference
    //methods/member functions
    void changeDept(string newDept){
        dept= newDept; 
    }
    //setter
    void setSalary(double s){
        salary=s;
    }
    //getter
    double getSalary(){
        return salary;
    }
    void getInfo(){
        cout<<"name:"<<name<<endl;
        cout<< "subject:"<<subject<< endl;
    }
};

class Account{
private:
       double balance;
       string password; //data hiding
     
public:
       string accountId;
       string username;       
};

class Student{
public:
    string name;
    double* cgpaPtr;
      
    Student(string name, double cgpa){
        this->name= name;
        cgpaPtr =  new double;
        *cgpaPtr= cgpa;
    }

    // Student(Student &obj){
    //     this->name=name;
    //     cgpaPtr= new double;
    //     *cgpaPtr=*(obj.cgpaPtr);
    // }
    
    //destructor
    ~Student(){
        cout<<"Hi, I delete everything.\n";
        delete cgpaPtr;//memory leak
    }
    void getInfo(){
        cout<<"name:"<< name<<endl;
        cout<<"cgpa:"<<*cgpaPtr<<endl;
    }
};

void fun(){
    static int x=0;
    cout<<"x:"<<x<<endl;
    x++ ;
}



int main(){
    // Teacher t1("Shraddha","ComputerScience","C++",25000);  
    // // t1.getInfo();
    // Teacher t2(t1);
    // t2.getInfo();
    Student s1("rahul kumar", 8.9);
    // Student s2(s1);
    // *(s2.cgpaPtr)=9.2;
    // s1.getInfo();
    // s2.name="neha";
    // s2.getInfo();
    fun();
    fun();
    return 0; 
}