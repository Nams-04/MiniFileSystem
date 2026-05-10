#include "FileSystem.h"

int main() {

    FileSystem fs;
    
    fs.mkdir("docs");

    fs.mkdir("images");

    fs.ls();

    return 0;
}