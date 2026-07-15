#include<iostream>
#include<memory>
using namespace std;

class Child;

class Parent{
    public:
    // shared_ptr<Parent> child;
    shared_ptr<Child> child;
    Parent(){
        cout<<"Parent created"<<endl;
    }
    ~Parent(){
        cout<<"Parent destroyed"<<endl;
    }
};

class Child{
    public:
    weak_ptr<Parent> parent;
    Child(){
        cout<<"Child created"<<endl;
    }
    ~Child(){
        cout<<"Child destroyed"<<endl;
    }
};

int main()
{
    auto ptr1 = make_shared<Parent>();
    auto ptr2 = make_shared<Child>();

    ptr1->child = ptr2;
    ptr2->parent = ptr1;
    cout << ptr1.use_count() << endl; 
    cout << ptr2.use_count() << endl;
    return 0;
}