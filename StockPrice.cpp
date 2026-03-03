#include<iostream>
using namespace std;

class StockPrice {
private:
    int timestamps[1000];
    int prices[1000];
    int size;
    int latestIndex;

public:
    StockPrice() {
        size = 0;
        latestIndex = -1;
    }
    void update(int timestamp, int price) {
        for(int i = 0; i < size; i++) {
            if(timestamps[i] == timestamp) {
                prices[i] = price;  
                return;
            }
        }
        timestamps[size] = timestamp;
        prices[size] = price;

        if(latestIndex == -1 || 
           timestamp > timestamps[latestIndex])
            latestIndex = size;

        size++;
    }
    int current() {
        return prices[latestIndex];
    }
    int maximum() {
        int maxVal = prices[0];
        for(int i=1;i<size;i++) {
            if(prices[i] > maxVal)
                maxVal = prices[i];
        }
        return maxVal;
    }
    int minimum() {
        int minVal = prices[0];
        for(int i=1;i<size;i++) {
            if(prices[i] < minVal)
                minVal = prices[i];
        }
        return minVal;
    }
};

int main() {

    StockPrice stock;

    stock.update(1,10);
    stock.update(2,5);

    cout << "Current: " << stock.current() << endl;
    cout << "Maximum: " << stock.maximum() << endl;

    stock.update(1,3);

    cout << "Maximum after correction: "
         << stock.maximum() << endl;

    stock.update(4,2);

    cout << "Minimum: " << stock.minimum() << endl;

    return 0;
}