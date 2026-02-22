#include <iostream>
using namespace std;

class Animal
{
protected:
    string species;
    double speed;
    double weight;
    string habitat;
public:
    Animal() : species("no species"), speed(0), weight(0), habitat("no habitat") {};
    Animal(string s, double sp, double w, string h) : species(s), speed(sp), weight(w), habitat(h) {};
    void Show()const
    {
        cout << "Species: " << species << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Weight: " << weight << " kg" << endl;
        cout << "Habitat: " << habitat << endl;
    }
    void Move()const
    {
        cout << species << " is moving at " << speed << " km/h" << endl;
    }
    void Say()const
    {
        cout << species << " makes a sound" << endl;
    }
};

class Bird : public Animal
{
protected:
    double wingSpan;
public:
    Bird() : Animal(), wingSpan(0) {};
    Bird(string s, double sp, double w, string h, double ws) : wingSpan(ws), Animal(s, sp, w, h) {}
    void Show()const
    {
        cout << "-----------Bird------------" << endl;
        Animal::Show();
        cout << "Wing span: " << wingSpan << " m" << endl;
    }
    void Fly()const
    {
        cout << species << " is flying" << endl;
    }
};

class Eagle : public Bird
{
public:
    Eagle() : Bird("Eagle", 160, 6, "Mountains", 2.3) {}
};

class Reptile : public Animal
{
protected:
    bool isVenomous;
public:
    Reptile() : Animal(), isVenomous(false) {}
    Reptile(string s, double sp, double w, string h, bool venom) : isVenomous(venom), Animal(s, sp, w, h) {}
    void Show()const
    {
        cout << "----------Reptile----------" << endl;
        Animal::Show();
        cout << "Is venomous: " << (isVenomous ? "Yes" : "No") << endl;
    }
    void Crawl()const
    {
        cout << species << " is crawling" << endl;
    }
};

class Snake : public Reptile
{
public:
    Snake() : Reptile("Cobra", 20, 5, "Jungle", true) {}
};

class Fish : public Animal
{
protected:
    string waterType; 
public:
    Fish() : Animal(), waterType("no water type") {}
    Fish(string s, double sp, double w, string h, string wt) : waterType(wt), Animal(s, sp, w, h) {}
    void Show()const
    {
        cout << "-----------Fish-----------" << endl;
        Animal::Show();
        cout << "Water type: " << waterType << endl;
    }
    void Swim()const
    {
        cout << species << " is swimming" << endl;
    }
};

class Shark : public Fish
{
public:
    Shark() : Fish("Shark", 50, 300, "Ocean", "Saltwater") {}
};

int main()
{
    Eagle e;
    e.Show();
    e.Fly();
    e.Move();
    e.Say();
    cout << endl;

    Snake s;
    s.Show();
    s.Crawl();
    s.Move();
    s.Say();
    cout << endl;

    Shark sh;
    sh.Show();
    sh.Swim();
    sh.Move();
    sh.Say();
}