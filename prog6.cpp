/*#include <iostream>
using namespace std;
class Swap{
public:
Swap(int a, int b){
int t = a;
a = b;
b = t;
cout << a << " " << b << endl;}
Swap(float x, float y){
float t = x;
x = y;
y = t;
cout << x << " " << y << endl;}};
int main(){
int a = 10, b = 20;
float x = 5.5, y = 9.8;
Swap s1(a, b); 
Swap s2(x, y);
cout << a << " " << b << endl;
cout << x << " " << y << endl;
return 0;}*/
#include <iostream>
#include <string>
using namespace std;

class SmartLight {
private:
    string brand;
    int brightness;
    bool isOn;

public:
    SmartLight() {
        brand = "DefaultBrand";
        brightness = 50;
        isOn = false;
        cout << "Default Constructor Called\n";
    }

    SmartLight(string b, int br, bool state) {
        brand = b;
        brightness = br;
        isOn = state;
        cout << "Parameterized Constructor Called\n";
    }

    ~SmartLight() {
        cout << "Object Destroyed (" << brand << ")\n";
    }

    void turnOn() {
        isOn = true;
        cout << brand << " Light turned ON\n";
    }

    void turnOff() {
        isOn = false;
        cout << brand << " Light turned OFF\n";
    }

    void increaseBrightness() {
        if (brightness <= 90)
            brightness += 10;
        cout << "Brightness: " << brightness << endl;
    }

    void decreaseBrightness() {
        if (brightness >= 10)
            brightness -= 10;
        cout << "Brightness: " << brightness << endl;
    }

    void displayStatus() {
        cout << "\nBrand: " << brand << endl;
        cout << "Brightness: " << brightness << endl;
        cout << "Status: " << (isOn ? "ON" : "OFF") << endl;
    }
};

int main() {
    SmartLight light1;
    SmartLight light2("Philips", 70, true);

    light1.turnOn();
    light2.turnOff();

    return 0;
}
