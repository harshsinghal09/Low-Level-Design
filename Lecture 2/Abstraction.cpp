#include<bits/stdc++.h>
using namespace std;
class Car
{
    public:
    virtual void startengine() = 0;
    virtual void brake() = 0;
    virtual void accelerate() = 0;
    virtual void shiftgear(int gear) = 0;
    virtual void stopengine() = 0;
    virtual ~Car() {}
};

class SportsCar : public Car
{
    public:
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;

    SportsCar(string b,string m)
    {
        this->brand = b;
        this->model = m;
        isEngineOn = false;
        currentSpeed = 0;
        currentGear = 0;
    }
    void startengine()
    {
        isEngineOn = true;
        cout<<brand<<" "<<model<<" : Engine starts!"<<endl;
    }

    void shiftgear(int gear)
    {
        if(!isEngineOn)
        {
            cout<<"Engine is off!"<<endl;
            return;
        }

        currentGear = gear;
        cout<<brand<<" "<<model<<" : Shifted to "<<currentGear<<endl;
    }
    void accelerate()
    {
        if(!isEngineOn)
        {
            cout<<"Engine is off!"<<endl;
            return;
        }

        currentSpeed += 40;
        cout<<brand<<" "<<model<<" : acceleration "<<currentSpeed<<" km/h "<<endl;
    }
    void brake()
    {
        currentSpeed -= 40;
        if (currentSpeed < 0) currentSpeed = 0;
        cout << brand << " " << model << " : Braking! Speed is now " << currentSpeed << " km/h" << endl;
    }

    void stopengine()
    {
        isEngineOn = false;
        currentGear = 0;
        currentSpeed = 0;
        cout << brand << " " << model << " : Engine turned off." << endl;
    }

};
int main()
{
    Car* mycar = new SportsCar("BMW","X7");
    mycar->startengine();
    mycar->shiftgear(1);
    mycar->accelerate();
    mycar->shiftgear(2);
    mycar->accelerate();
    mycar->brake();
    mycar->stopengine();

    delete mycar;
}