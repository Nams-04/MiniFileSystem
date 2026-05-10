#include "Node.h"

Node::Node(string name, bool isFile) {

    this->name = name;

    this->isFile = isFile;

    parent = nullptr;
}