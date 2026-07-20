#include<bits/stdc++.h>
using namespace std;
class SportsCar
{
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;
    string tyre;

    public:
    SportsCar(string b,string m)
    {
        this->brand = b;
        this->model = m;
        isEngineOn = false;
        currentSpeed = 0;
        currentGear = 0;
        tyre = "MRF";
    }
    //getter setter
    int getCurrentSpeed()
    {
        return currentSpeed;
    }

    string gettyre()
    {
        return tyre;
    }
    void settyre()
    {
        this->tyre = tyre;
    }
    //behaviours->methods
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
    SportsCar* mycar = new SportsCar("BMW","X7");
    mycar->startengine();
    mycar->shiftgear(1);
    mycar->accelerate();
    mycar->shiftgear(2);
    mycar->accelerate();
    mycar->brake();
    mycar->stopengine();

    // mycar->startengine();
    // mycar->currentSpeed = 500;
    // mycar->accelerate();
    cout<<mycar->getCurrentSpeed()<<endl;

    delete mycar;
}