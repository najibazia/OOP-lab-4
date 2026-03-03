#include<iostream>
using namespace std;

class CircularDriveThru {
private:
    int* arr;
    int front, rear, size, capacity;

public:
    CircularDriveThru(int k) {
        capacity = k;
        arr = new int[k];
        front = 0;
        rear = -1;
        size = 0;
    }
    bool isEmpty() { return size == 0; }
    bool isFull() { return size == capacity; }

    bool parkCar(int carNumber) {
        if(isFull()) return false;
        rear = (rear + 1) % capacity;
        arr[rear] = carNumber;
        size++;
        return true;
    }

    bool carLeaves() {
        if(isEmpty()) return false;
        front = (front + 1) % capacity;
        size--;
        return true;
    }

    int frontCar() {
        if(isEmpty()) return -1;
        return arr[front];
    }

    int lastCar() {
        if(isEmpty()) return -1;
        return arr[rear];
    }
};

int main() {
    CircularDriveThru lane(3);

    lane.parkCar(101);
    lane.parkCar(102);
    lane.parkCar(103);

    cout << lane.parkCar(104) << endl;

    lane.carLeaves();
    lane.parkCar(104);

    cout << "Front: " << lane.frontCar() << endl;
    cout << "Last: " << lane.lastCar() << endl;

    return 0;
}