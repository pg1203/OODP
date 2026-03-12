#include<iostream>
using namespace std;

class Student
{
    protected:
        int rollno;
        string name;
    public:
        void getStudent()
        {
            cout<<"Enter Roll Number:";
            cin>>rollno;

            cout<<"Enter Name:";
            cin>>name;
        }
        void displayStudent()
        {
            cout<<"Roll Number:"<<rollno<<endl;
            cout<<"Name:"<<name<<endl;

            
        }

        
};

class Result:public Student{
    private:
        int m1, m2, m3;
        int total;
        float average;

    public:
        void getMarks()
        {
            getStudent();
            cout<<"Enter marks of 3 subjects:\n";
            cin>>m1>>m2>>m3;
            total = m1+m2+m3;
            average = total / 3.0;
        }
         
        void displayResult()
        {
            displayStudent();
            cout<<"Marks:"<<m1<<" "<<m2<<" "<<m3<<endl;
            cout<<"Total"<<total<<endl;
            cout<<"Average"<<average<<endl;
        }
};

int main()
{
    Result r;

    r.getMarks();
    cout<<"\nStudent Result\n";
    r.displayResult();
    return 0;
}