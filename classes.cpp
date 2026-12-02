#include<bits/stdc++.h>
using namespace std;
class student {
    private: 
    string name;
    int age;
    public :
    student(string s,int n):name(s),age(n){}
    student(){
        name="";
        age=0;
    }
     void setname(string &s){
        name=s;
     }
     void setage(int n){
        age=n;
     }
    void display(){
        cout<<name<<' '<<age<<endl;
    }
    void showage();
    friend void year(student &s);
    // student operator +(student & s){
    //     student temp;
    //     temp.age=age+s.age;
    //     temp.name=name+s.name;
    //     return temp;
    // }
    friend student operator +(student s1,student s2);
};
student operator +(student s1,student s2){
    student temp;
    temp.age=s1.age+s2.age;
    temp.name=s1.name+s2.name;
    return temp;
}
void year(student &s){
    cout<<2026-s.age;
}
void student::showage(){
    cout<<age;
}
int main(){
    student s1("annu",20);
    // s1.display();
    student s2("anmol",21);
    s1=s1+s2;
    s1.display();
    s1.showage();
    cout<<endl;
    year(s1);
}
