#include <print>
#include <algorithm>
#include <string>
#include <memory>

// Ist ähnlich zu einem Container
class MyBigData
{
private:
    // private member data
    std::size_t m_size;    // current number of elements

    int* m_data;           // array of elements  
    // ODER
 //   std::unique_ptr<int[]> m_data;   // hier steckt das delete automatisch mir drin ...........

public:
    // c'tors and d'tor
    MyBigData() : m_size{}, m_data{ nullptr } {};

    // copy-c'tor
    MyBigData(const MyBigData& other) {

        // i) allocate new memory
        m_data = new int[other.m_size];

        // ii) copy data contents of other object into my object
        for (int i = 0; i < other.m_size; ++i) {
            m_data[i] = other.m_data[i];
        }

        // ODER - besser - schneller - Best Practice
        std::copy(
            other.m_data,
            other.m_data + other.m_size,
            m_data
        );

        // iii) size in das aktuelle Objekt übernehmen
        m_size = other.m_size;

    }

    // benutzer-definierter Konstruktor
    MyBigData(std::size_t size) { 
        
        m_data = new int[size] {};
        m_size = size;
    }

    // Operator "Zuweisung" überladen

    void operator = (const MyBigData& other) {

        // i) Es gibt aktuell eine linke Seite: Diese muss zuerst aufgeräumt werden
        delete[] m_data;

        // ii) allocate new memory for new left side
        m_data = new int[other.m_size];

        // iii) copy data contents of other object into my object
        std::copy(
            other.m_data,
            other.m_data + other.m_size,
            m_data
        );

        // iv) size in das aktuelle Objekt übernehmen
        m_size = other.m_size;
    }


    // Destruktor: Compiler ruft automatisch auf !!!
    // Socket - API // Netzwerk - API  ==> close()  // release()
    ~MyBigData() {
        std::println("Bin hier");
        delete[] m_data;
    }

};


void rules()
{
    MyBigData data{ 10 };

    MyBigData data2{ data };  // Das Erstellenn einer Kopie mittels Konstruktor

    MyBigData data3;

    data3 = data;    // Wertzuweisung: operator =

}