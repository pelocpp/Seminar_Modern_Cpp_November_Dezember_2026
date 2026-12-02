#include <print>
#include <string>

class Time
{
public:
    int m_hours;
    int m_minutes;
    int m_seconds;

    // Konstruktoren
    Time() : m_hours(0), m_minutes(0), m_seconds(0) {
        std::println("Default - Konstruktor");
    }

    Time(int hours, int minutes, int seconds)
        : m_hours(hours), m_minutes(minutes), m_seconds(seconds)
    {}

    // Destruktor
    ~Time() {
        std::println("Destruktor");
    }

    void print() {
        std::println("{}:{}:{}", m_hours, m_minutes, m_seconds);   // lesende Zugriffe
    }
};

// 1. Variante: elementare Variable // eine
void main_dynamic_memory_01()
{
    // eine int-Variable dynamisch / auf dem Heap anlegen
    int* ptr = new int(123);    // Wer ist der Besitzer (Owner) dieser Variablen ??? Unterprogramm main_dynamic_memory_01

    // ..........................
    // Wert der Variablen auf 456 ändern
    *ptr = 456;

    delete ptr;
}

// ============================================

// kein Besitzer
void verarbeitung(int* data)    // Zwei Besitzer: Parameter 'data' von Verarbeitung
{
    int value = *data;            // *:  Wert-von Operator
    std::println("Data ===> {}", value);

    delete data;    // Korrekt? 
}


void main_dynamic_memory_01_a()
{
    // eine int-Variable dynamisch / auf dem Heap anlegen

    int* ptr = new int(10);    // Zwei Besitzer: Variable 'ptr' von main_dynamic_memory_01_a

    // ....
    verarbeitung(ptr);

    delete ptr;
}

// 2. Variante: Ein Objekt dynamisch anlegen
void main_dynamic_memory_02()
{
    // ein Objekt auf dem Heap anlegen
    Time* timePtr = new Time( 11, 5, 0 );    // inkl. Konstruktor-Aufruf

    // ..........................
    // print-Methode am Objekt aufrufen

    // i) Variante 1
    (*timePtr).print();

    // ii) Variante 2: einfacher zu schreiben und zu lesen // abkürzende Schreibweise
    timePtr->print();

    delete timePtr;                          // inkl. Destruktor-Aufruf
}

// 3. Variante: elementare Variable // mehrere // ein Feld
void main_dynamic_memory_03()
{
    int n = 10;

    // mehrere int-Variable dynamisch / auf dem Heap anlegen
    // int* ptr = new int[n];   // KEINE Vorbelegung
    // oder
    int* ptr = new int[n] (1, 2, 3, 4, 5);   // Mit Vorbelegung, der Rest wird mit 0 aufgefüllt

    // Achtung: Man spricht hier von einem Array-New: wegen der [] mit Längenangabe
    // ..........................

    // Das Feld durchlaufen

    // Variante A): Eher kompliziert // Nur zum Erklären des Begriffs:  Anfangsadresse
    for (int i = 0; i < n; ++i) {

        int wert = *(ptr + i);                 // i: 0, 1, 2, 3: es wird jeweils 4 MAL i dazugezählt // wie bei ++
        std::println("Index: {}: Wert {}", i, wert);
    }

    // Variante B): Einfach zu Schreiben und zu Lesen // so sollten wir das machen
    for (int i = 0; i < n; ++i) {

        int wert = ptr[i];   // wie ein Array

        // int wert = *(ptr + i);                 // i: 0, 1, 2, 3: es wird jeweils 4 MAL i dazugezählt // wie bei ++
        std::println("Index: {}: Wert {}", i, wert);
    }


    delete[] ptr;        // Stolperfalle: es gibt ein Array - delete: Wir müssen hier aufpassen
}

// 4. Variante: Objekte // mehrere // ein Feld
void main_dynamic_memory_04()
{
    int n = 10;

    // mehrere int-Variable dynamisch / auf dem Heap anlegen
    // int* ptr = new int[n];   // KEINE Vorbelegung
    // oder
    Time* ptr = new Time[n];   // Mit Vorbelegung, der Rest wird mit 0 aufgefüllt

    // Achtung: Man spricht hier von einem Array-New: wegen der [] mit Längenangabe
    // ..........................

    for (int i = 0; i < n; ++i) {

        ptr[i].print();
        // oder
        // (ptr + i)->print();  // Ginge auch - würde die Syntax mit [] bevorzugen
    }


    delete[] ptr;        // Stolperfalle: es gibt ein Array - delete: Wir müssen hier aufpassen

    // ==================================
    // Frage:

    Time* ptr2 = new Time[5];

    // 5 Time Objekte am Stück:   new Time[5]          ====> Was kommt da zurück:  EINE Adresse / die des ersten Objekts

    Time* adresse = new Time[5];


    // Was ist das ???
    Time ptr3 [5];    // Array von 5 Elementes vom Typ Time !!!

    int zahlen[5];   // 5 int Variablen am Stück  // ein Feld

    // Möglicherweise irritierend:
    // Der Typ bei einem Feld ist links und rechts um den Namen herum aufgeteilt ?!?!?!?!
    // Java:

   // int[] zahlen = new int[5];   // Java !!!!!!!!!!!!!!!
  


}






// ============================================



void main_dynamic_memory()
{
    main_dynamic_memory_04();
}


