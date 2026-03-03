#include<iostream>
using namespace std;

struct Plane {
    string flight;
    int priority;
};

class Airport {
private:
    Plane stack[100];
    int top;
    Plane landing[100];
    int lsize;

public:
    Airport() {
        top = -1;
        lsize = 0;
    }

    void addTakeoff(string f) {
        stack[++top] = {f,0};
    }

    void addLanding(string f,int p) {
        landing[lsize++] = {f,p};
    }

    void nextAction() {

        if(lsize>0) {

            int maxIndex=0;

            for(int i=1;i<lsize;i++)
                if(landing[i].priority >
                   landing[maxIndex].priority)
                    maxIndex=i;

            cout<<"Landing: "
                <<landing[maxIndex].flight<<endl;

            for(int i=maxIndex;i<lsize-1;i++)
                landing[i]=landing[i+1];

            lsize--;
        }
        else if(top!=-1) {
            cout<<"Takeoff: "
                <<stack[top--].flight<<endl;
        }
    }
};

int main() {

    Airport a;

    a.addTakeoff("AB123");
    a.addTakeoff("CD456");
    a.addLanding("GH101",9);
    a.addLanding("IJ202",10);
    a.nextAction();
    a.nextAction();
    a.nextAction();

    return 0;
}