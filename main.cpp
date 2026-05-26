/*************************************************
 * ADS Praktikum 1.2
 * main.cpp
 *
 *************************************************/
#define CATCH_CONFIG_RUNNER
#include "Tree.h"
#include "catch.h"
#include <iostream>

using namespace std;

///////////////////////////////////////
// Hilfsmethoden fÃ¼rs MenÃ¼ hier:

/***************************
 ** Vorgegebene  Funktion **
 ***************************
   "mainscreen_addTreeCSV" 
 
Importiert CSV Datei in bestehenden Baum.
Bei Aufruf in der main() Methode, muss der Pointer auf den Anker des Baums, als Parameter Ã¼bergeben werden.
Es wird die im gleichen Verzeichnis liegende Datei "ExportZielanalyse.csv" geladen.
****************************/
void mainscreen_addTreeCSV(Tree*& ref)
{
    char j;
    cout << "+ Moechten Sie die Daten aus der Datei ExportZielanalyse.csv "
            "importieren(j / n) ? >";
    cin >> j;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (j == 'j')
    {
        ifstream csvread;
        csvread.open("ExportZielanalyse.csv", ios::in);
        if (!csvread.is_open())
        {
            cout << "Fehler beim Lesen!" << endl;
            return;
        }
        else
        {
            string name, age, postcode, income;

            while (!csvread.eof())
            {
                getline(csvread, name, ';');
                getline(csvread, age, ';');
                getline(csvread, income, ';');
                getline(csvread, postcode, '\n');
                ref->addNode(name, stoi(age), stod(income), stoi(postcode));
            }
            csvread.close();
        }
        cout << "+ Daten wurden dem Baum hinzugefuegt." << endl;
    }
}

//
///////////////////////////////////////
int main()
{

    int result = Catch::Session().run();

    ///////////////////////////////////////
    // Ihr Code hier:
   //
    Tree Test;
    int eingabe;
   
   do
   {
       

       std::cout << "1) Datensatz einfuegen, mmanuell" << endl
           << "2) Datensatz einfuegen, CSV Datei" << endl
           << "3) Datensatz loeschen" << endl
           << "4) Suchen" << endl
           << "5) Datenstruktur anzeigen (pre/post/in)" << endl
           << "6) Level-Order Ausgabe" << endl
           << "7) Beenden" << endl
           << "?>";

       std::cin >> eingabe;
       cin.clear();
       cin.ignore(numeric_limits<streamsize>::max(), '\n');


       cout << endl;

       if (eingabe == 1) {
           string Name;
           int Age;
           int Income;
           int PostalCode;

           cout << "Name: " << endl;
           cin >> Name;

           cout << "Alter: " << endl;
           cin >> Age;

           cout << "Einkommen: " << endl;
           cin >> Income;

           cout << "PLZ: " << endl;
           cin >> PostalCode;

           Test.addNode(Name, Age, Income, PostalCode);

           cout << "Datensatz wurde eingefügt" << endl;

       }
       else if (eingabe == 2) {
           int eingabe2;
           cout << "Möchten Sie Daten aus der Datei ExportZielanalyse.csv wirklich exportieren? (0/1)?" << endl;
           cin >> eingabe2;

           if (eingabe2 == 0) {
               fstream File;
               File.open("ExportZielanalyse.csv", ios::in);
               if (File) {
                   string Name;
                   string Age;
                   string Income;
                   string PostalCode;
                   while (getline(File, Name, ';') && getline(File, Age, ';') && getline(File, Income, ';') && getline(File, PostalCode, '\n'))
                   {
                       Test.addNode(Name, stoi(Age), stod(Income), stoi(PostalCode));
                   }

               }
               File.close();
           }
           else
           {
               cout << "Datei wurde nicht gefunden" << endl;
           }
       }
       else if (eingabe == 3) {
           int POSID;
           cout << "Welchen Datensatz möchten Sie löschen?" << endl;
           cin >> POSID;

           Test.deleteNode(POSID);
           cout << "Der Datensatz wurde gelöscht" << endl;
       }
       else if (eingabe == 4) {
           string suchen;
           cout << "Welchen Datensatz suchen Sie?" << endl;
           cin >> suchen;

           if (Test.searchNode(suchen))
           {
               cout << "Datei wurde gefunden" << endl;
           }
           else
           {
               cout << "Datei wurde nicht gefunden" << endl;
           }
       }
       else if (eingabe == 5) {
           Test.printAll();
       }
       else if(eingabe == 6)
       {
        Test.levelOrder();
       }
       else if(eingabe < 1 || eingabe > 7)
       {
        cout<< "Fehlerhafte Eingabe!"<<endl;
       }
   } while (eingabe !=7);
    ///////////////////////////////////////
    system("PAUSE");

    return 0;
}