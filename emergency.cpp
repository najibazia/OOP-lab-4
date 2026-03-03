#include<iostream>
using namespace std;

struct Patient {
    string name;
    int severity;
    int arrival; 
};

class ERQueue {
private:
    Patient arr[100];
    int size;
    int arrivalCounter;  

public:
    ERQueue() {
        size = 0;
        arrivalCounter = 0;
    }

    void addPatient(string name, int severity) {
        arr[size++] = {name, severity, arrivalCounter++};
    }

    void treatPatient() {

        if(size == 0) {
            cout << "No patients in queue";
            return;
        }

        int maxIndex = 0;

        for(int i = 1; i < size; i++) {

            if(arr[i].severity > arr[maxIndex].severity)
                maxIndex = i;

            else if(arr[i].severity == arr[maxIndex].severity &&
                    arr[i].arrival < arr[maxIndex].arrival)
                maxIndex = i;
        }

        cout << "Treating: " << arr[maxIndex].name << endl;
        for(int i = maxIndex; i < size - 1; i++)
            arr[i] = arr[i + 1];

        size--;
    }

    void peekNext() {

        if(size == 0) {
            cout << "No patients in queue\n";
            return;
        }

        int maxIndex = 0;

        for(int i = 1; i < size; i++) {

            if(arr[i].severity > arr[maxIndex].severity)
                maxIndex = i;

            else if(arr[i].severity == arr[maxIndex].severity &&
                    arr[i].arrival < arr[maxIndex].arrival)
                maxIndex = i;
        }

        cout << "Next: " << arr[maxIndex].name << endl;
    }
};

int main() {

    ERQueue er;

    er.addPatient("Ishrat",5);
    er.addPatient("Mujtaba",8);
    er.addPatient("Sami",8);
    er.addPatient("Najiba",3);

    er.peekNext();

    er.treatPatient();
    er.treatPatient();
    er.treatPatient();
    er.treatPatient();

    return 0;
}
