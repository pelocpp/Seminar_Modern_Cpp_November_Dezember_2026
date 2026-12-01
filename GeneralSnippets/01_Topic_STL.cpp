#include <vector>
#include <list>
#include <print>
#include <algorithm>
#include <deque>
#include <string>
#include <functional>

void main_seminar_stl_intro_01()
{
    std::vector<int> numbers;

    // Man kann einen "Anfangslänge" auch einstellen
    numbers.reserve(80);

    for (int i = 0; i < 100; ++i) {
        numbers.push_back(2 * i);
        std::println("=> Size: {} / => Capacity: {}", numbers.size(), numbers.capacity());
    }

    numbers.shrink_to_fit();
    std::println("=> Size: {} / => Capacity: {}", numbers.size(), numbers.capacity());
}

void main_seminar_stl_intro_02()
{
  //  std::vector<int> numbers = { 1, 2, 3 };

    std::list<int> numbers = { 1, 2, 3 };

    //for (int i = 0; i < numbers.size(); ++i) {
    //    std::println("Index: {} - Wert = {}", i, numbers[i]);  // [] stellen ein Problem dar, wenn ich flexibel programmieren möcht4
    //}
}

void main_seminar_stl_intro_03()
{
    //std::vector<int> numbers = { 1, 2, 3 };

     std::list<int> numbers = { 1, 2, 3 };

    // Iterators

    // Klasse 

   // std::vector<int>::iterator pos = numbers.begin();   // pos zeigt auf das ersten Element im Container 
     std::list<int>::iterator pos = numbers.begin();   // pos zeigt auf das ersten Element im Container 

    if (pos == numbers.end()) {
        std::println("Done.");
        return;
    }


    // Wert an dieser Stelle
    int wert = *pos;
    std::println("Wert: {}", wert);

    // Gehe zur nächsten Stelle
    ++pos;

    if (pos == numbers.end()) {
        std::println("Done.");
        return;
    }

    wert = *pos;
    std::println("Wert: {}", wert);

    // Gehe zur nächsten Stelle
    ++pos;


    if (pos == numbers.end()) {
        std::println("Done.");
        return;
    }

    wert = *pos;
    std::println("Wert: {}", wert);

    // Gehe zur nächsten Stelle
    ++pos;

    if (pos == numbers.end()) {
        std::println("Done.");
        return;
    }

    wert = *pos;
    std::println("Wert: {}", wert);
}


void main_seminar_stl_intro_04()
{
    std::vector<int> numbers = { 1, 2, 3 };
    // std::list<int> numbers = { 1, 2, 3 };

    // Get Iterators for first and last position
    std::vector<int>::iterator pos = numbers.begin();
    std::vector<int>::iterator ende = numbers.end();
    //std::list<int>::iterator pos = numbers.begin();
    //std::list<int>::iterator ende = numbers.end();  

    for ( ; pos != ende ;  ++ pos ) {

        int wert = *pos;
        std::println("Wert: {}", wert);
    }
    std::println("Done.");
}

// The signature does not need to have const &.
// void fun(const Type& a);

void printElement(int value) {
    std::println("Wert: {}", value);
}

class Printer
{
private:
    std::string m_header;

public:
    // Default Konstruktor
    Printer() 
    {
        m_header = ">>> ";
    }

    Printer(std::string header)
    {
        m_header = header;
    }

    // Syntax: a()	Function call   
    void operator () (int value) {
        std::println("Wert: {}{}", m_header, value);
    }

    void operator () (int value, int value2) {
        std::println("Wert: {}{} und {}{}", m_header, value, m_header, value2);
    }

    void printMe (int value) {
        std::println("Wert: {}{}", m_header, value);
    }
};

void main_seminar_stl_intro_06()
{
    Printer myPrinter("-------> ");

    myPrinter.printMe(123);   // 123 ==> Stack
    // oder
    // myPrinter(456);
    // oder
    myPrinter(11, 12);

}




void main_seminar_stl_intro_05()
{
    //std::vector<int> numbers = { 1, 2, 3, 4, 5 };
   // std::list<int> numbers = { 1, 2, 3 };
    std::deque<int> numbers = { 1, 2, 3, 4, 5,6 };

    // Variante A: globale Funktion
    std::for_each(
        numbers.begin(),
        numbers.end(),
        printElement  // Funktion, die für jedes Element im Container aufgerufen wird
    );

    // Variante B: aufrufbares Objekt
    Printer myPrinter("==== >>> ");

    std::for_each(
        numbers.begin(),
        numbers.end(),
        myPrinter
    );

    std::for_each(
        numbers.begin(),
        numbers.end(),
        Printer()                  // hier wird ein Objekt von Printer ohne Name angelegt.
    );

    std::println("Done.");
}

void printElement2(int value) {
    std::println("Wert: {}", value);
}

void main_seminar_stl_intro_10()
{
    std::vector<int> numbers = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    std::for_each(
        numbers.begin(),
        numbers.end(),
        [] (int value) {
            std::println("Wert: {}", value); 
        }
    );

    std::println("Done.");
}

// 1. Alternative: mit return
std::vector<int> main_seminar_stl_intro_10_die_zweite()
{
    std::vector<int> numbers = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
     // .........

    return numbers;   // lokale Variable // lokales Objekt wird zum Aufrufer kopiert
}

// 2. Alternative:  Objekt-Orientierten Programmieren

void main_seminar_stl_intro_20()
{
    std::string header("====> ");   // lokale Variable von dem Unterprogramm 'main_seminar_stl_intro_20'

    std::vector<int> numbers = { 1, 2, 3, 4, 5 };

    // A) Als kopie:      Mit = in den []
    // B) Via Referenz:   Mit & in den []

    std::for_each(
        numbers.begin(),
        numbers.end(),
        [&](int value) {
            std::println("Wert: {} {}", header, value);
        }
    );

    std::println("Done.");
}


void main_seminar_stl_intro_21()
{
    std::string header("====> ");   // lokale Variable von dem Unterprogramm 'main_seminar_stl_intro_20'

    std::vector<int> numbers = { 1, 2, 3, 4, 5 };

    auto myLambda = [&](int value) {
        std::println("Wert: {} {}", header, value);
    };

    std::for_each(
        numbers.begin(),
        numbers.end(),
        myLambda
    );

    std::println("Done.");
}

void main_seminar_stl_intro_22()
{
    int n = 1;   // 2 lokale Variablen
    int m = 2;

    []() {};
    []{};

    auto l1 = [=] (int arg) { std::println("Copy:      {} {} - Arg: {}", n, m, arg); };     // Kopie
    auto l2 = [&]() { std::println("Reference: {} {}", n, m); };     // Referenz
    auto l3 = [&, m]() { std::println("Both:      {} {}", n, m); };  // Mischung: Alles als Referenz, mit Ausnahme von ....
    auto l4 = [=, &m]() { std::println("More both: {} {}", n, m); }; // Mischung: Alles als Kopie, mit Ausnahme von ....

    n = 3;  // die lokalen Variablen werden gändert .................
    m = 4;

    l1(123);
    l2();
    l3();
    l4();
}


void tueWas(int arg)
{
    std::println("Tue Was spaeter mit {}", arg);
}

// A) Ebene: C-Funktionen oder LAMBDAS mit leerem Closure (leeren [])
void main_seminar_stl_intro_23()
{
    int n = 1;   // 2 lokale Variablen
    int m = 2;

    tueWas(123);

    auto lSimple = [] (int arg) { std::println("Tue Was spaeter mit {}", arg); };   // Simpel: Leere [] // Kein Zugriff auf lokale Variablen

    // wie können wir einen Lambda aufheben?
    // i) als Funktionszeiger (klassisch in C schon vorhanden)

    void (*fp) (int) = lSimple;  // fp ist ein Funktionszeiger
 
    // Container zum Aufheben von Funktionen
    std::vector<void (*) (int)> simpleEvents;
    simpleEvents.push_back(lSimple);
    simpleEvents.push_back(lSimple);
    simpleEvents.push_back(tueWas);

    // ................  tue was anderes

    // jetzt die abgespeicherten Funktionen aufrufen
    for (int i = 0; i < simpleEvents.size(); ++i) {

        auto func = simpleEvents[i];
        func( 2 * i );
    }
}


void main_seminar_stl_intro_24()
{
    int n = 1;   // 2 lokale Variablen
    int m = 2;

    auto lambda = [=](int arg) { std::println("Tue Was spaeter ... mit {} und {} und dem Parameter {}", n, m, arg); };

    // wie können wir einen Lambda aufheben?
    // Mit einem Objekt des Typs  std::function // Template /// Schablone
    // Hier für typename T:   Die Schnittstelle der Funktion

    std::function<void (int) > myFunction = lambda;

    // Container zum Aufheben von Funktionen bzw. Lambdas
    std::vector<std::function< void(int)>> events;
    events.push_back(myFunction);
    events.push_back(myFunction);

    // ................  tue was anderes

    // jetzt die abgespeicherten Funktionen aufrufen
    for (int i = 0; i < events.size(); ++i) {

        auto func = events[i];
        func( 2 * i);
    }
}


// Deklaration des Vertrauens // wird nicht überprüft 
extern int globaleVariableZWEI; 

void main_seminar_stl_intro()
{

    main_seminar_stl_intro_24();

}
