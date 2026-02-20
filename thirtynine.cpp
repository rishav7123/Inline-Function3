// Inline Function

#include<iostream>
using namespace std;

class box{
    private:
    int length;
    public:
    box(){
        length = 0;
    }
    friend int frienddemo(box);
};

int frienddemo(box b){
    b.length += 10;
    return b.length;
}

int main(){
    box b;
    cout<<"Length of box: "<<frienddemo(b)<<endl;

    return 0;
}