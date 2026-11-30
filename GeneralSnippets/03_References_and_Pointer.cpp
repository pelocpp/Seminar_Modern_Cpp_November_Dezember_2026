

void main_references_pointer_C()
{
    // Thematik:  C Thema

    int n = 1234;

    // Adresse einer Variablen / Pointer
    // Was ist der Typ einer Adresse
    // Wie bekommen wir die Adresse: Operator &

                      // &:  Adress-Operator:  'Adresse-von'
                      // Deklaration (Declaration): Hier wird eine Variable VEREINBART - inkl. Vorbelegung.
     int* ptr = & n;  // ptr eine Variable, die die Adresse der Variablen 'n' enthält

     // Mini-Übung: Weise 456 der Variablen n zu, ohne den Bezeichner 'n' zu verwenden !!!
     * ptr = 456;     // *:  Schreibe / Lese indirekt
                      // Anweisung / Statement

     // Feature:  Zeiger-Arithmetik
     ++ ptr;

     // Okay, wir sind 4 bytes weiter hinten ...
     // Hmmm, gehört mir dieser Speicher ???????????????? Nein
 
     // *ptr = 999;   // ist nicht zulässig

     --ptr;    // hmm, jetzt stehe ich wieder auf einer gültigen Adresse

     *ptr = 999;
}

// Beim Wechsel von C zu C++
// Wunsch / Idee: Das Konzept mit Zeigern vereinfachen.
// Man möchte eine einfachere Schreibweise haben 

void main_references_pointer_Cpp()
{
    int n = 123;

    // C++:
    // Man kann  zu einer Variablen / Objekt einen zweiten Namen vergeben:  Alias // keine Kopie

    int& rn = n;     // Deklaration

    // int* ptr = &n;   // Im Stile von C

    // Mini-Übung: Weise 456 der Variablen n zu, ohne den Bezeichner 'n' zu verwenden !!!
    rn = 456;

    // Whyyyyyyyyyy  / Was ist eine Referenz / Alias
    // Ein Alias enthält die Adresse einer Variablen

    // *ptr = 456;    // Im Stile von C

    ++rn;

    // Eine Referenz kann nur EINMAL - zu Beginn ihrer Vereinbarung - gesetzt werden / der Alias kann nur einmal eingerichtet werden.

    int m = 99;

    rn = m;

    ++m;

}



void main_references_pointer()
{
  //  main_references_pointer_C();
    main_references_pointer_Cpp();
}
