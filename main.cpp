#include "FileSystem.h"

int main() {

    FileSystem fs;

    fs.mkdir("docs");

    fs.touch("notes.txt");

    fs.ls();

    cout << endl;

    fs.rm("notes.txt");

    cout << endl;

    fs.ls();

    return 0;
}