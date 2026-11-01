#include <iostream>
using namespace std;

class a{
    private:
    int n1=10;

    protected:
    int n2=20;

    public:

    friend void display(a);

    friend class b;
};

void display(a obj){
    cout<<"Friend Function: ";
    cout<<obj.n1;
    cout<<"\n"<<obj.n2;
}

class b{
    public:

    void show(a obj){
        cout<<"\n\nFriend Class: ";
        cout<<obj.n1;
        cout<<"\n"<<obj.n2;
    }
};

int main(){

    a first;
    b second;

    display(first);

    second.show(first);


    return 0;
}