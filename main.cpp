#include "FileSystem.h"

int main() {

    FileSystem fs;

    fs.mkdir("docs");

    fs.mkdir("images");

    fs.touch("notes.txt");

    fs.ls();

    return 0;
}