#include<iostream>
#include<string>
using namespace std;

class SmartRide
{
protected:
    string passengerName;
    int rideID;
    double baseFare;

public:
    SmartRide(string p, int r, double bF)
    {
        passengerName = p;
        rideID = r;
        baseFare = bF;
    }

    virtual void DisplayRideDetails()
    {
        cout<<"Name of the passenger: "<<passengerName<<endl;
        cout<<"Enter the Ride ID: "<<rideID<<endl;
    }

    virtual double CalculateFare()
    {
        baseFare = 500;
        return baseFare;
    }
};

class Economy : public SmartRide
{
private:
    double distanceKm;
    double FinalFare;

public:
    Economy(string p, int r, double bF, double d) : SmartRide(p, r, bF)
    {
        distanceKm = d;
    }

    void DisplayRideDetails() override
    {
        SmartRide::DisplayRideDetails();
        cout<<"Enter your Distance: "<<distanceKm<<endl;
    }

    double CalculateFare() override
    {
        FinalFare = baseFare + (distanceKm * 8);
        return FinalFare;
    }
};

class Luxury : public SmartRide
{
private:
    double distanceKm;
    double FinalFare;
    double ServiceCharge;

public:
    Luxury(string p, int r, double bF, double d, double Sc) : SmartRide(p, r, bF)
    {
        distanceKm = d;
        ServiceCharge = Sc;
    }

    void DisplayRideDetails() override
    {
        SmartRide::DisplayRideDetails();
        cout<<"Enter your Distance: "<<distanceKm<<endl;
    }

    double CalculateFare() override
    {
        FinalFare = baseFare + (distanceKm * 8) + ServiceCharge;
        return FinalFare;
    }
};

int main()
{
    Economy E("Muhammad", 155, 500, 5.2);

    Luxury L("Sinan", 564, 500, 5.03, 200);

    cout<<"-------Economy Ride-------"<<endl;
    E.DisplayRideDetails();
    cout<<"Total Fare: "<<E.CalculateFare()<<endl;

    cout<<"-------Luxury Ride-------"<<endl;
    L.DisplayRideDetails();
    cout<<"Total Fare: "<<L.CalculateFare()<<endl;
}