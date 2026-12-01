#include <vector>
#include <list>
#include <print>
#include <algorithm>
#include <deque>
#include <string>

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




// Deklaration des Vertrauens // wird nicht überprüft 
extern int globaleVariableZWEI; 

void main_seminar_stl_intro()
{
    std::println("in Unterprogramm main_seminar_stl_intro: globaleVariable: {}", globaleVariableZWEI);

    //main_seminar_stl_intro_01();
    //main_seminar_stl_intro_02();
    //main_seminar_stl_intro_03();
    //main_seminar_stl_intro_04();
  //  main_seminar_stl_intro_05();
  //  main_seminar_stl_intro_06();
   // main_seminar_stl_intro_10();
    main_seminar_stl_intro_20();

}
