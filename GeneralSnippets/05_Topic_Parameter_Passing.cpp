#include <vector>
#include <list>
#include <print>
#include <algorithm>
#include <deque>
#include <string>


class MyTime
{
public:
    int m_hours;
    int m_minutes;
    int m_seconds;

    MyTime() : m_hours(0), m_minutes(0), m_seconds(0) {}

//    Time() : Time(0, 0, 0) {}   // Verketten von Konstruktoren

    MyTime(int hours, int minutes, int seconds)
        : m_hours (hours), m_minutes(minutes), m_seconds(seconds)
    {
        int eineLokaleVariable = 0;
        m_hours = 12;   
    }
};

// ==============================================================

// freie Funktion 'printTime'

// Objekte können als Parameter übergeben werden

// Durch die Referenz greifen wir auf ein Original zu
// Dieses können wir schützen, wenn es nicht verändert werden soll
void printTime(const MyTime& time) {

    // Falsche Anweisung
    // time.m_hours = 99;  // falsche Anweisung // schreibender Zugriff

    std::println("{}:{}:{}", time.m_hours, time.m_minutes, time.m_seconds);   // lesende Zugriffe
}

//  Call by Copy
void resetTime(MyTime time) {

    time.m_hours = 0;
    time.m_minutes = 0;
    time.m_seconds = 0;
}

// Call by Reference
void resetTimeEx(MyTime& time) {

    time.m_hours = 0;
    time.m_minutes = 0;
    time.m_seconds = 0;
}



void main_parameter_passing()
{
    MyTime jetzt(9, 15, 33);

    // Time spaeter();   // In C++: Das ist kein Objekt ?!?!?!?!?!?
                      // Was ist es: Die Schnittstelle einer FUNKTION ohne Parameter, die ein Time Objekt zurück liefert.
    
    
    MyTime spaeter;                // So wird in C++  der Standard-Konstruktor aufgerufen
    spaeter.m_hours = 12;

    printTime(jetzt);

    resetTimeEx(jetzt);

    printTime(jetzt);
}