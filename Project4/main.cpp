#include<iostream>
#include <string>
using namespace std;

class Transport
{
protected:
	string name;
	string color;
	double speed;
	int numSeats;
public:
	Transport() { speed = 0.0; numSeats = 0; }
	Transport(string n, string c, double s, int nums)
	{
		name = n;
		color = c;
		speed = s;
		numSeats = nums;
	}

	void SetName(string n)
	{
		name = n;
	}
	string GetName()
	{
		return name;
	}

	void SetColor(string c)
	{
		color = c;
	}
	string GetColor()
	{
		return color;
	}

	void SetMaxSpeed(double s)
	{
		speed = s;
	}
	double GetMaxSpeed()
	{
		return speed;
	}

	void SetMaxNumSeats(int nums)
	{
		numSeats = nums;
	}
	double GetNumSeats()
	{
		return numSeats;
	}

	void Print()
	{
		cout << "Name: " << name << "\tColor: " << color << "\tSpeed: " << speed << "\tNumder of seats: " << numSeats << endl;
	}
};

class Truck : public Transport
{
	double lifitingCapacity;
	int height;
public:
	Truck(string n, string c, double s, int nums, double lc, int h)
	{
		name = n;
		color = c;
		speed = s;
		numSeats = nums;
		lifitingCapacity = lc;
		height = h;
	}

	void SetMaxLifitingCapacity(double lc)
	{
		lifitingCapacity = lc;
	}
	double GetMaxLifitingCapacity()
	{
		return lifitingCapacity;
	}

	void SetMaxHeight(int h)
	{
		height = h;
	}
	int GetMaxHeight()
	{
		return 	height;
	}

	void Print()
	{
		Transport::Print();
		cout << "Lifiting Capacity: " << lifitingCapacity << "\tHeight: " << height << endl;
	}
};

class Airplane : public Transport
{
	double flightTime;
	int wingspan;
	int turbine;
public:
	Airplane(string n, string c, double s, int nums,double ft,int ws, int tur)
	{
		name = n;
		color = c;
		speed = s;
		numSeats = nums;
		flightTime = ft;
		wingspan = ws;
		turbine = tur;
	}
	void SetMaxFlightTime(double ft)
	{
		flightTime = ft;
	}
	double GetMaxFlightTime()
	{
		return flightTime;
	}
	void SetMaxWingspan(int ws)
	{
		wingspan = ws;
	}
	int GetMaxWingspan()
	{
		return 	wingspan;
	}
	void SetMaxTurbine(int tur)
	{
		turbine = tur;
	}
	int GetMaxTurbine()
	{
		return 	turbine;
	}
	void Print()
	{
		Transport::Print();
		cout << "Flight Time: " << flightTime << "\tWingspan: " << wingspan << "\tTurbine: " << turbine << endl;
	}
};

class Vessel : public Transport
{
	int numScrews;
	double partUnderwater;
	string fueltype;
public:
	Vessel(string n, string c, double s, int nums, int numSc, double pu, string ft)
	{
		name = n;
		color = c;
		speed = s;
		numSeats = nums;
		numScrews = numSc;
		partUnderwater = pu;
		fueltype = ft;
	}
	void SetMaxNumScrews(int numSc)
	{
		numScrews = numSc;
	}
	int GetMaxTurbine()
	{
		return 	numScrews;
	}
	void SetMaxPartUnderwater(double pu)
	{
		partUnderwater = pu;
	}
	double GetMaxPartUnderwater()
	{
		return partUnderwater;
	}
	void SetFueltype(string ft)
	{
		fueltype = ft;
	}
	string GetFueltype()
	{
		return fueltype;
	}
	void Print()
	{
		Transport::Print();
		cout << "Number of screws: " << numScrews << "\tPart underwater: " << partUnderwater << "\tFuel type: " << fueltype << endl;
	}
};

int main()
{
	Transport obj1("Car", "Black", 185.8, 5);
	obj1.Print();

	Truck obj2("Truck", "Blue", 120, 2, 10, 4);
	obj2.Print();

	Airplane obj3("Airplane", "White", 134.7, 2, 6.3, 20, 4);
	obj3.Print();

	Vessel obj4("Vessel", "red", 110.8, 3, 2, 10.3, "Benzin");
	obj4.Print();
}