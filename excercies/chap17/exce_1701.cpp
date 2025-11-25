#include <iostream>
#include <fstream>
#include <set>
#include <string>
using namespace std;

int main() {
    string filename;
    cout << "Enter filename: ";
    cin >> filename;

    ifstream inputFile(filename);

    // Si no se puede abrir, crear el archivo vacío
    if (!inputFile) {
        cout << "File not found. Creating new file: " << filename << endl;

        ofstream newFile(filename);   // Crea el archivo
        newFile.close();

        cout << "The file was created but is currently empty.\n";
        return 0; // Termina porque no hay palabras que leer
    }

    set<string> uniqueWords;
    string word;

    // Leer palabras y agregarlas al set
    while (inputFile >> word) {
        uniqueWords.insert(word);
    }

    inputFile.close();

    // Mostrar palabras únicas
    cout << "\nUnique words found in the file:\n";
    for (const string &w : uniqueWords) {
        cout << w << endl;
    }

    return 0;
}
