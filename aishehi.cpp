 /*
 #include<bits/stdc++.h>
using namespace std;
class car{
    public:
    int year;
    string brand;   //EXAMPLE OF CONSTRUCTOR OVERLOADING.
    car(){
        year = 00;
        brand = "Unknown";
    }
    car(string x, int y){
        year = y;
        brand = x;
    }
};
int main(){
    car myobj;
    car myob2("Maruti", 2013);
    cout << myobj.brand << myobj.year << endl;
    cout << myob2.brand << myob2.year << endl;
    return 0;
}
    
   #include<bits/stdc++.h>
 using namespace std;
 class Employee{
     int salary;
     public:
     void setsalary(int s){
         salary = s;
     }
     int getsalary(){
         return salary; //This is how we set values of private members.
     }
 };
 int main(){
     Employee obj;
     obj.setsalary(12000);
     cout << obj.getsalary();
     return 0;
 }
  #include<bits/stdc++.h>
 using namespace std;
 class Vehicle{
    public:
        string brand = "Ford";
        void honk(){
            cout << "HONK HONK ";
        }
 };
 class car: public Vehicle { // this is the synataxx of derived class.
    public:
        string Model = "Mustang";
 };
 int main(){
     car mycar;
     mycar.honk();
     cout << mycar.brand + " " + mycar.Model;
     return 0;
 }
 #include<bits/stdc++.h>
 using namespace std;
 class Grandclass{
 public: // This was the example of the inheritance at multilevel.
     int propertyofgrandpa;
     void fun()
     {
         cout << "This is the grandparent class." << endl;
     }
 };

    class Parentclass: public Grandclass{
        public:
         int propertofpapa;
        void funtwo(){
            cout << "This the parent class." << endl;
        }
    };

    class Childclass: public Parentclass{
        public:
        void funthree(){
            cout << "This is the child clas." << endl;
        }
        int myprop;
    };

 int main(){
     Childclass myobj;
     myobj.

     return 0;
 }
#include<bits/stdc++.h>
 using namespace std;
 class Myclass{
    public:
     string name;
     int year;
 };
 class Myanotherclass{
    public:
     string anothername;    // here we have used mutiple class which means a class can be derived from various base classes.
     int nyear;
 };
 class thirdclass : public Myanotherclass, public Myclass{
 };
 int main(){
     thirdclass objone;
     objone.name
     return 0;
 }
#include<bits/stdc++.h>
 using namespace std;
 class Employee{
    protected:
        int salary; 
 };
 class Programmer :public Employee{
    public:
        int bonus;  // here we have used protected access specifier but it can be accesed in the derived class means its members. 
        void setsalary(int s){
            salary = s;
        }
        int getsalary(){
            return salary+bonus;
        }
 };
 int main(){
     Programmer myobj;
     myobj.setsalary(20000);
     myobj.bonus = 5000;
     cout<< myobj.getsalary();
     return 0;
 }
#include<bits/stdc++.h>
 using namespace std;
 class Animals{
    public:
 virtual   void animalsound(){
        cout << "The Animal make a sound\n";
    }
 };
 class Pig : public Animals{
    public: 
  virtual  void animalsound(){
        cout << "we we!" << endl; //function overriding :- 
    }
 };
 class cat: public Animals{
    public:
    void animalsound(){
        cout << "meow meow" << endl;
    }
 };
 int main(){
     
     Animals *a;
     cat c;
     a = &c;
     a->animalsound();

     return 0;

 }
 
#include<iostream>
using namespace std;
class animal{
    public:       //      this is the example of function overloading.
    int show(int x){
        cout << x << endl;
    }
    char show(char c){ 
        cout << c << endl; 
    }
};
int main(){
    animal p1;
    p1.show('a');
    p1.show(21);
    return 0;
}

*/
#include<iostream>
 using namespace std;
 class parent{
    public:
       void show(){
           cout << "parent class function is being called." << endl;
       }
       virtual void hello(){
           cout << "Hello from the parent" << endl;
       }
 };
 class child : public parent{
    public:
    void show(){
        cout << "Child class function is being called." << endl;
    }
 };
 int main(){
     parent p1;
     p1.show();
     child c1;
     c1.show();

     
     return 0;
 }