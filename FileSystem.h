#ifndef FILESYSTEM_H
#define FILESYSTEM_H

#include "Node.h"

class FileSystem {

private:

    Node* root;

    Node* current;

public:

    FileSystem();

    void mkdir(string name);

    void ls();

    void touch(string name);

    void cd(string name);

    void pwd();

    void rm(string name);
};

#endif