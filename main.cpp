#include "FileSystem.h"

int main() {

    FileSystem fs;

    fs.mkdir("docs");

    fs.mkdir("images");

    fs.touch("notes.txt");

    fs.touch("inside.txt");

    fs.cd("..");

    fs.pwd();

    fs.ls();

    return 0;
}