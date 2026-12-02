#include<bits/stdc++.h>
using namespace std;
class student {
    private: 
    string name;
    int age;
    public :
    student(string s,int n):name(s),age(n){}
     void setname(string &s){
        name=s;
     }
     void setage(int n){
        age=n;
     }
    void display(){
        cout<<name<<' '<<age;
    }
};
int main(){
    student s1("annu",20);
    s1.display();
}
