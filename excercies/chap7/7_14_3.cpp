#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void createFileIfNotExists(const string &filename) {
    ifstream file(filename);
    if (!file) {
        ofstream newFile(filename);
        cout << "⚠️ Archivo '" << filename << "' no existía. Se ha creado vacío." << endl;
    }
}

void displayJoke(ifstream &jokeFile) {
    string line;
    cout << "Joke:" << endl;
    while (getline(jokeFile, line)) {
        cout << line << endl;
    }
}

void displayPunchLine(ifstream &punchFile) {
    string line;
    long pos;

    punchFile.seekg(0, ios::end);
    pos = punchFile.tellg();

    if (pos == 0) {
        cout << "\nPunch line:\n(Archivo vacío)" << endl;
        return;
    }

    char ch;
    while (pos > 0) {
        pos--;
        punchFile.seekg(pos);
        punchFile.get(ch);
        if (ch == '\n') break;
    }

    string lastLine;
    getline(punchFile, lastLine);

    cout << "\nPunch line:" << endl;
    cout << lastLine << endl;
}

int main() {
    string jokeFileName = "joke.txt";
    string punchFileName = "punchline.txt";

    // Si no existen, los crea vacíos
    createFileIfNotExists(jokeFileName);
    createFileIfNotExists(punchFileName);

    ifstream jokeFile(jokeFileName);
    ifstream punchFile(punchFileName);

    if (!jokeFile || !punchFile) {
        cerr << "Error abriendo los archivos." << endl;
        return 1;
    }

    displayJoke(jokeFile);
    displayPunchLine(punchFile);

    jokeFile.close();
    punchFile.close();

    return 0;
}
