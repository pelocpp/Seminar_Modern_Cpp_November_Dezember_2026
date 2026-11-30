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

== Spaceship Operator:  Mittwoch

== Scope Exit // Offiziell in C++ 23:  Mittwoch

== Smart Pointer // Function Pointer: Dienstag

== Templates: Selber Templates // Nested Templates 

   Geschachtelte Template-Klasse // Template-Funktion

== Concepts / Constraints

== Threads & MT  // Future / Promises // JThread

== std::enabled_shared_from_this

Plus

Für Dienstag Morgen:

== Referenz-Operator: &

== Wozu Referenzen: Parameter-Übergabe (incl. const)

== Wir arbeiten new und delete ( alle 4 Beispiel )

== Smart Pointer 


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

==========================================================

Lambdas & auto 

Ziel / Wunsch:

    std::for_each(
        numbers.begin(),
        numbers.end(),
        XXX  <===   Inplace // hier vor Ort  // Kompakt // muss den Parameter nicht suchen
    );

	Java,  JavaScript: Kennen kompakte Inplace-Methode


	SYNTAX:

	std::for_each(
        numbers.begin(),
        numbers.end(),
        [] (int value) { std::println("Wert: {}", value); }
    );


// ==========================================================

Zwischenfrage:

Wo liegen Daten / Variablen in C++ ?

A) Es gibt GLOBALE Variablen  (einmal definieren, woanders durch 'extern' bekannt machen)

B) Es gibt LOKALE Variablen:

   Die stehen zwischen { und } Klammern: Im Normalfall: Die Variablen in einer Methode / Funktion.

C) Dynamisch allokierte Variablen

C++:

Mit direktem / impliziten Aufruf von new / delete.

Umständlich ?!?!?!??!

Hmmm: Wir haben den Speicher zu 100% unter Kontrolle.

=====> Embedded Programming erwünscht 


int* ptr = new int [100];  // 100 int-Variablen / auf dem Heap

void function()
{
    int* ptr = new int [100];  // 100 int-Variablen / auf dem Heap

	// ................

	delete[] ptr;
}

Achtung:

Warum gibt es in Java oder Python kein delete ???? 

Automatische Speicherverwaltung // Garbage Collector: Tool hinter den Kulissen.

Whyyyyyyyyyyyyyyyyyyyyyyyyy wollen wir new / delete verwenden ???

Grund: Der Stack ist NICHT für große Datenmengen ausgelegt !!!

Weil das der Heap ist.

Der Stack z.B. für das Weiterreichen von Parametern konzipiert.

==========================================

auto zu Ende

Was ist ein Lambda in Wirklichkeit ???


==========================================

Das Symbol &


==========================================

0x000000776892f474

0x000000776892F474  7b 00 00 00 cc cc cc cc  {...ÌÌÌÌ        7b == 123    //  sizeof (int) = 4 Bytes // n 
0x000000776892F47C  cc cc cc cc cc cc cc cc  ÌÌÌÌÌÌÌÌ
0x000000776892F484  cc cc cc cc cc cc cc cc  ÌÌÌÌÌÌÌÌ
0x000000776892F48C  cc cc cc cc cc cc cc cc  ÌÌÌÌÌÌÌÌ                                           0x 00 00 00 77 68 92 F4 74
0x000000776892F494  cc cc cc cc 74 f4 92 68  ÌÌÌÌtô’h        74 f4 92 68 77 00 00 00 ==> umdrehen: 00 00 00 77 68 92 f4 74
0x000000776892F49C  77 00 00 00 cc cc cc cc  w...ÌÌÌÌ
0x000000776892F4A4  cc cc cc cc cc cc cc cc  ÌÌÌÌÌÌÌÌ
0x000000776892F4AC  cc cc cc cc cc cc cc cc  ÌÌÌÌÌÌÌÌ
0x000000776892F4B4  cc cc cc cc 00 75 62 65  ÌÌÌÌ.ube
0x000000776892F4BC  72 74 00 00 00 00 00 00  rt......
0x000000776892F4C4  00 00 00 00 00 00 00 00  ........
0x000000776892F4CC  00 00 00 00 0f 00 00 00  ........

Oder
                    d2 04 00 00                          04d2 == 

					0x000000776892F474   7b
					0x000000776892F475   0
					0x000000776892F476   0
					0x000000776892F477   0

	Ausdrucksweise:

	Adresse einer Variablen: zB 0x000000776892F474              --ähnlich zu einer ganzen Zahl: 

	In Wirklichkeit werden aber 4 Adressen für eine int-Variable benötigt / reserviert.


	Was sind das für komische 20 cc Werte zwischen 'n' und 'ptr':   Shadow-Bytes #

	Diese werden zu bestimmten Zeitpunkten von einem Unterporgramm _RTC_CheckStackVars kontrolliert.

	Wann: Beim Verlassen eines Unterprogramms.


	Beispiel:

	Adresse 0x000000776892f474:

	Was tut der ++ Operator auf dieser Adresse?

	Danach: 0x000000776892f478:   RICHTIG  / Falsch: 75 - weil 1 int 