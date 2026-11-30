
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

// Feature von Sprachen:  Schablonen / Templates
// Ist nur eine Beschreibung einer Klasse  // class template // Klassentemplate // Klassenschablone
template <typename T>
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
template <typename T>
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

template<typename T>
class Container
{
public:
    template<typename U>
    class Nested
    {
    public:
        void print() const {
            std::println("Outer type: {}", sizeof(T));
            std::println("Inner type: {}", sizeof(U));
        }
    };
};

void main_seminar_templates_nested_01()
{
    Container<int>::Nested<double> obj;
    obj.print();
}

// ===============================================================

// Nested Templates: Zweites Beispiel

template<typename T>
class Matrix
{
public:
    template<std::size_t TRows, std::size_t TCols>
    class Data
    {
    public:
        T data[TRows][TCols];
    };
};

void main_seminar_templates_nested_02()
{
    Matrix<float>::Data<3, 4> data{};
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
