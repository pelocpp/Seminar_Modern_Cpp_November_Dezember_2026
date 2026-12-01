#include <print>
#include <string>


// Neue Form:  { }  // Brace Initialization
class AnotherTime
{
public:
    int m_hours;
    int m_minutes;
    int m_seconds;

    // Konstruktoren
    AnotherTime() : m_hours(0), m_minutes(0), m_seconds(0) {
        std::println("Default - Konstruktor");
    }

    AnotherTime(int hours, int minutes, int seconds)
        : m_hours(hours), m_minutes(minutes), m_seconds(seconds)
    {}

    // Destruktor
    ~AnotherTime() {
        std::println("Destruktor");
    }

    void print() {
        std::println("{}:{}:{}", m_hours, m_minutes, m_seconds);   // lesende Zugriffe
    }
};

void main_initialization_old()
{
    int n = 0;
    int m = 1;

    AnotherTime now1;

    // Aufruf eines Konstruktor
    AnotherTime now2 (15, 9, 40);

}

void main_initialization_new()
{
    int n{};      // n = 0
    int m{ 1 };   // m = 1

    AnotherTime now1;
    // oder
    AnotherTime now2{};

    // Aufruf eines Konstruktor - aber hier wird halt das Objekt initialisiert
    AnotherTime now3{ 15, 9, 40 };
}

void main_initialization()
{
    main_initialization_old();
    main_initialization_new();

    int n{ 123 };
    double d{ 123.123 };

    double d2(n);    // Vorbelegung  // Frage: Muss das sein

//    double d3{ n };          // ERROR  // Wegen einer unnützen Konvertierung

    double d3{ (double)n };    // Vorbelegung  // hier kein Fehler, weil explizite Anforderung

    // identisch zu
    //double d3 = n;   // Vorbelegung

  //  double d4{ n };    // Vorbelegung  // ERROR
}

