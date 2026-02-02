#include<iostream>
#include<vector>
using namespace std;

class Student{
    private:
    string name;
    int rollNum;
    int marks;

    public:
    void input(){
        cout<<"enter name:";
        cin>>name;
        cout<<"enter roll number:";
        cin>>rollNum;
        cout<<"enter marks:";
        cin>>marks;
    }
    void display()const{
        cout<<"NAME: "<<name<<endl;
        cout<<"ROLL NO. : "<<rollNum<<endl;
        cout<<"MARKS: "<<marks<<endl;
    }

};
int main(){
    Student s;
    int choice=0;
    while(choice !=3){
        cout<<"simple student system\n";
        cout<<"1. enter student details\n";
        cout<<"2. display student details\n";
        cout<<"3. exit\n";
        cout<<"enter your choice:";
        cin>>choice;

        if(choice==1){
            s.input();
            cout<<"details saved\n";
        }else if(choice ==2){
            s.display();
        }else if(choice==3){
            cout<<"exiting program\n";
        }else{
            cout<<"Invalid choice\n";
        }
    }
    return 0;
}