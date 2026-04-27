#pragma once
#include <iostream>

const int MAX_NODES = 100;

template <typename T>
class Node {
private:
    T* data;
    Node<T>* nextNode;

    static Node<T>* registry[MAX_NODES];
    static int registrySize;

    static void appendToTail(Node<T>* start, Node<T>* newNode) {
        Node<T>* tail = start;
        while (tail->nextNode != nullptr) {
            tail = tail->nextNode;
        }
        tail->nextNode = newNode;
    }

public:
    // HEAD constructor
    Node(T* data) : data(data), nextNode(nullptr) {
        registry[registrySize++] = this;
    }

    // Appending constructor: parentData is the Link* the parent node holds
    Node(T* data, T* parentData) : data(data), nextNode(nullptr) {
        registry[registrySize++] = this;

        for (int i = 0; i < registrySize - 1; i++) {
            if (registry[i]->data == parentData) {
                appendToTail(registry[i], this);
                return;
            }
        }

        std::cerr << "Warning: parent node not found.\n";
    }

    Node<T>* next() const { return nextNode; }
    T* getData() const { return data; }
};

template <typename T>
Node<T>* Node<T>::registry[MAX_NODES] = {};

template <typename T>
int Node<T>::registrySize = 0;