Peter Loos

30+ Jahre

SW-Entw. // Training

C/C++  Java  C# Flutter (Dart) / Android (Java) Python

Back-to-the-Roots: C++

========================

12.30

========================

2 Tools:

IDE:  Visual Studio Community 2026 // For-Free

Code:  GCC // MinGW ...


Github:  

https://github.com/pelocpp


============================================

ToDo:

== Spaceship Operator

== Scope Exit // Offiziell in C++ 23

== Smart Pointer // Function Pointer

== Templates: Selber Templates // Nested Templates

== Concepts / Constraints

== Threads & MT  // Future / Promises // JThread

== std::enabled_shared_from_this

Plus

== Referenz-Operator: &  (const)


============================================

STL - STL Iterator ... std::fill, std::copy, ...

Templates: Eher nicht

============================================

STL

std::vector:

Wenn kein Platz:

Intern wird NEU allokiert : Neue Länge = alte Länge * 1.5;

Vorsicht: Das kostet Laufzeit ===> reserve reduziert diese Allokationen 


============================================

Projekt - Eigenschaften:

C++ 20: Feature:  Modul - Konzept


Pendant von std::vector in Python heißt list

Python: numbers = [ 2, 4, 6, 8, 10]

// Hinter den Kulissen: Dasselbe wir in C++


===============================================

STL: Entwurfsziel: 

Leichte Austauschbarkeit von Containern.

== Vector:  std::vector
== std::list


Verkettete Liste => std::list


Leichte Austauschbarkeit von Containern: Wie geht diese ?=???

Konzept des Iterators: 

Einfaches Wort für Iterator:  Beschreibt eine POSITION in einem Container.

Position ist NICHT Wert an dieser Position.

Man kann mit dieser Position arbeiten:

== Gehe zur nächsten Position:            Opertoren: ++
== Gib mit den Wert an dieser Position:   Operator:  *
== Bin ich die letzte gültige Position:   Operator:  ==

Wie bekomme ich eine Position:

Regel:  Jeder STL Container muss ZWEI Positionen veröffentlichen: 

begin() und end()

Welchen Typ hat eine Position ???

Jeder STL Container bringt den Typ für seine Positionen mit :)

==================================================================

STL Bibliothek:

-- STL Container:    Vektor und Liste
-- STL Iteratoren:   jepp
-- STL Algorithmen:  jepp

Aufrufbares Objekt:  jepp

-- Lambdas


-- STL Algorithmen:

   Einen Container durchlaufen, kopieren, befüllen, vergleichen, suchen, ersetzen, .....

   std::for_each

i) Mit einer globalen Funktion:

   Geht // einfach  

   Nachteil:  Will - im Sinne der Objekt-Orientierung - auf MemberVariablen zugreifen: Geht nicht.
   
ii) Aufrufbares Objekt  // Callable

Whyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyyy

Sinn ===> in einer Klasse  // Stop: Der Operator () gehört zu einer Klasse // auf die Daten der Klasse zugreifen kann.


Frage:

Aufrufbare Objekte:

        Vorteil:  ======> Diese können Daten haben // im operator() kann ich diese Daten verwenden

Wozu:   Aufrufbare Objekte sind das Fundament von Lambdas :-))))

Lambdas:   Kochrezept // Verständnis // wie funktioniert das 



Templates:

	Sind Schablonen.

	Mit Schablonen kann man - im Regelfall - unabhängiger von einem konkreten Datentyp wie int oder long arbeiten:

	int oder long wird mit einem Stellvertreter Namen - meistens T - bezeichnet.


==========================================================

Klassenmethoden

i.G. zu "normalen" Methoden.

Wann bietet sich "static" an ???

Die Methoden sind nicht von einer Instanz abhängig !!!

Was bringt mir das ???

== Der Aufruf einer static Methode ist schneller.

== Man kann mit Klassenmethoden eine bessere Übersicht / Strukturierung im Quellcode erreichen:

   Zusammengehörige Funktionen werden einer Klasse zugeordnet.


==========================================================

C++ hatte historische keine Templates

Bjarne Stroustrup:   C mit Klassen // C with Classes

Alexander Stepanov:  Generische Programmierung == Templates

           Bibliothek:  C++ Library  // Standard Templates Library // STL


12:40   ===>  13:40  

Lambdas & auto 