#ifndef NODE_H
#define NODE_H

#include <iostream>
#include <vector>

using namespace std;

class Node {

public:

    string name;

    bool isFile;

    Node* parent;

    vector<Node*> children;

    Node(string name, bool isFile);
};

#endif