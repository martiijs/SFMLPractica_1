// DIbuixarAmbC++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

// Funció per el triangle ple alineat a l'esquerra
void TrianglePle(int linies) {
    cout << "\n";

    // Itera per cada línia del triangle
    for (int i = 1; i <= linies; i++) {

        // El nonbre d'asteriscs serà el nombre d'iteració actual
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << "\n";
    }
}

// Funció per el dibuix en escala
void DibuixEnEscala(int linies) {

    // Itera per cada graó de l'escala
    for (int i = 0; i < linies; i++) {

        // El nonbre d'espais serà el nombre inicial d'espais menys el d'iteració actual
        // Cada graó té menys espais que l'anterior
        for (int s = 0; s < linies - i - 1; s++) {
            cout << " ";
        }

        // Dibuixa el bloc de 4 asteriscs
        cout << "****\n";
    }
}

// Funció per el triangle buit 
void TriangleBuit(int linies) {
    cout << "\n";

    // Itera per cada línia del triangle
    for (int i = 1; i <= linies; i++) {

        // Itera per cada posició dins la línia actual
        for (int j = 1; j <= i; j++) {

            // Dibuixa asterisc només als extrems o a la base del triangle
            // j == 1   fa que la primera iteració de la linia actual sempre sigui un asterisc
            // j == i   fa que l'última iteració de la linia actual sempre sigui un asterisc
            // i == linies   fa que totes les iteracións de l'última linia siguin un asterisc
            if (j == 1 || j == i || i == linies) {
                cout << "*";
            }
            else {
                // si no són part de les condicións anteriors, serán espais en blanc
                cout << " ";
            }
        }
        cout << "\n";
    }
}

// Funció per el triangle que creix i decreix
void TriangleSencer(int linies) {
    cout << "\n";

    // Calculem la meitat de les linies per a saber on ha de començar a decreixer
    int meitat = (linies + 1) / 2;

    // Itera per cada línia
    for (int i = 1; i <= linies; i++) {

        // Calculculem quants asteriscs ha d'haber-hi a cada linia
        // Si el nombre d'iteració és inferior a la meitat el nombre d'asteriscs serà el mateix que el nombre d'iteració
        // Si aquest és superior, serà el nombre de linea menys el nombre d'iteració + 1
        int asteriscs = (i <= meitat) ? i : linies - i + 1;

        // Dibuixem el nombre d'asteriscs ja calculats
        for (int j = 1; j <= asteriscs; j++) {
            cout << "*";
        }
        cout << "\n";
    }
}

// Funció per els diamants centrats 
void Diamant(int linies) {
    cout << "\n";

    // Calculem la meitat de les linies per a saber on ha de començar a decreixer
    int meitat = (linies + 1) / 2;

    // Itera per cada línia del diamant
    for (int i = 1; i <= linies; i++) {

        // Calculculem quants asteriscs ha d'haber-hi a cada linia
        // Si el nombre d'iteració és inferior a la meitat el nombre d'asteriscs serà el mateix que el nombre d'iteració
        // Si aquest és superior, serà el nombre de linea menys el nombre d'iteració + 1
        int asteriscs = (i <= meitat) ? i : linies - i + 1;


        // Espais per quan la figura decreix / creix
        // "Calculem" el nombre d'espais i els imprimim
        // Mentres el nombre d'iteració sigui inferior a la meitat menys el nombre d'asteriscs
        // Quan comença la iteració, el nombre d'asteriscs és mínim, i per tant hi haurà més espais
        for (int s = 0; s < meitat - asteriscs; s++) {
            cout << " ";
        }

        // Dbuixem els asteriscs 
        for (int j = 0; j < asteriscs; j++) {
            cout << "*";
            // Afegeix espai després de cada asterisc excepte l'últim
            if (j < asteriscs - 1) cout << " ";
        }
        cout << "\n";
    }
}

//Main amb menú d'opcións
int main()
{
    bool running = true;
    int numLinies;
    while (running == true) {
        int opcio;

        cout << "\n";
        cout << "************* Menu **************\n";
        cout << "**** 1. Triangle ple         ****\n";
        cout << "**** 2. Dibuix en escala     ****\n";
        cout << "**** 3. Triangle buit        ****\n";
        cout << "**** 4. Triangle sencer      ****\n";
        cout << "**** 5. Diamant              ****\n";
        cout << "**** 6. Sortir               ****\n";
        cout << "*********************************\n";
        cout << "\nEscull l'opcio dessitjada: ";

        cin >> opcio;

        //Switch case amb els diferents exercicis
        switch (opcio) {
        case 1:
            cout << "Escull el nombre de linies: ";
            cin >> numLinies;
            TrianglePle(numLinies);
            break;

        case 2:
            cout << "Escull el nombre de linies: ";
            cin >> numLinies;
            cout << endl;
            DibuixEnEscala(numLinies);
            break;

        case 3:
            cout << "Escull el nombre de linies: ";
            cin >> numLinies;
            TriangleBuit(numLinies);
            break;

        case 4:
            cout << "Escull el nombre de linies: ";
            cin >> numLinies;
            TriangleSencer(numLinies);
            break;

        case 5:
            cout << "Escull el nombre de linies: ";
            cin >> numLinies;
            Diamant(numLinies);
            break;

        case 6:
            cout << "\nSortint...\n";
            running = false;
            break;
        }
    }
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
