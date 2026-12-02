
#include <vector>
#include <print>

class IntCalculator
{
public:
    static int add(int x, int y) { return x + y; }
    static int sub(int x, int y) { return x - y; }
    static int mul(int x, int y) { return x * y; }
    static int div(int x, int y) { return x / y; }
};

class DoubleCalculator
{
public:
    static double add(double x, double y) { return x + y; }
    static double sub(double x, double y) { return x - y; }
    static double mul(double x, double y) { return x * y; }
    static double div(double x, double y) { return x / y; }
};

// generic programming
// using <type_traits>
template <typename T>
concept Numerical = std::is_integral<T>::value || std::is_floating_point<T>::value;   // ein Konzept

// Feature von Sprachen:  Schablonen / Templates
// Ist nur eine Beschreibung einer Klasse  // class template // Klassentemplate // Klassenschablone
template <typename T>
    requires Numerical<T>
class Calculator
{
public:
    static T add(T x, T y) { 
        return x + y;
    }
    static T sub(T x, T y) { return x - y; }
    static T mul(T x, T y) { return x * y; }
    static T div(T x, T y) { return x / y; }
};

// =====================================================

//int maximum(int a, int b) {
//    if (a <= b) {
//        return a;
//    }
//    else {
//        return b;
//    }
//}

// Mit einer Schablone bin ich flexibler
// Mein Wunsch: maximum soll nur für numerische Werte gehen, nicht für Zeichenketten
template <typename T>
    requires Numerical<T>     // ein requirement ist eine Einschänkung  // Constraint
T maximum(T a, T b) {
    if (a <= b) {
        return a;
    }
    else {
        return b;
    }
}

// ===============================================================

// Nested Templates: Erstes Beispiel

template<int CapacitySize>
class Container
{
private:
    int m_capacity = CapacitySize;

public:
    // innere Klassen - kommen vor -  nicht soooooooooooooooooo häufig
    template<typename U, int Size>
    class Nested
    {
    public:
        U data[Size];

        void print() const {
            std::println("Capacity Size: {}", CapacitySize);
            std::println("Inner Array Size: {}", Size);
            std::println("Inner type: {}", sizeof(U));
        }
    };
};

void main_seminar_templates_nested_01()
{
    Container<100>::Nested<double, 50> obj;
    obj.print();
}

// ===============================================================

// Nested Templates: Zweites Beispiel

template<typename T>
class Matrix
{
public:
    // nested class -  hier: Länge und Breite der Matrix
    template<std::size_t TRows, std::size_t TCols>
    class Data
    {
    public:
        T data[TRows][TCols];
    };
};

template<typename T, std::size_t TRows, std::size_t TCols>
class MatrixZwei
{
public:
    // nested class -  hier: Länge und Breite der Matrix
    class Data
    {
    public:
        T data[TRows][TCols];
    };
};

void main_seminar_templates_nested_02()
{
    Matrix<float>::Data<3, 4> data{};

    // Okay, eigentlich gehören 3 und 4 eine Ebene tiefer rein ...........
    MatrixZwei<float, 3, 4>::Data data2{};
}

// ===============================================================

template<typename T>
class Engine
{
public:
    template<typename Policy>
    class Controller
    {
    public:
        template<typename Allocator>
        class Storage
        {
        };
    };
};


void main_seminar_templates_nested_03()
{
    Engine<int>::Controller<float>::Storage<double> storage{};
}


// =======================================================

void main_seminar_templates_introduction()
{
    // =======================================================

    int x = 100;
    int y = 200;

    // int maxi = maximum<int>(x, y);
    // oder kürzer
    int maxi = maximum<>(x, y);   // Schreibweise: aus x und y vom Typ int wird T == int vom Compiler abgeleitet

    double dx = 10.55;
    double dy = 5.567;

    // double dmaxi = maximum<double>(dx, dy);
    // oder noch kürzer
    double dmaxi = maximum(dx, dy);

    // oder
    //std::string a("ABC");
    //std::string b("abc");
    //// ist aber nicht erwünscht
    //std::string smaxi = maximum(a, b);   // Nope -das will ich nicht für Zeichenketten !!! int oder double...



    // =======================================================

    int result = Calculator<int>::add(5, 6);

    double dresult = Calculator<double>::add(5.78, 6.55);

    long lresult = Calculator<long>::add( 5l , 6l );
    long lresult2 = Calculator<long>::add(55l, 66l);

    // short,  long, ...............

    // =======================================================

    // Will einen Vektor verwenden

    std::vector<int> numbers;
    numbers.push_back(123);

    std::vector<double> dnumbers;
    dnumbers.push_back(55.55);
}

void main_seminar_templates()
{
    main_seminar_templates_introduction();
    main_seminar_templates_nested_01();
    main_seminar_templates_nested_02();
    main_seminar_templates_nested_03();
}
