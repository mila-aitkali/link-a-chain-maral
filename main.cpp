#include <iostream>
#include "src/hello.hpp"
#include "src/link.hpp"

int main() {
    Link gold("Gold");
    Node<Link> node_one(&gold);

    Link silver("Silver");
    Node<Link> node_two(&silver, &gold);

    Link bronze("Bronze");
    Node<Link> node_three(&bronze, &silver);

    std::cout << "Traversing the linked list:\n";
    Node<Link>* current = &node_one;
    while (current != nullptr) {
        std::cout << "  -> " << current->getData()->get_material() << "\n";
        current = current->next();
    }

    Node<Link>* retrieved_node_two   = node_one.next();
    Node<Link>* retrieved_node_three = node_two.next();

    std::cout << "\nRetrieved via next():\n";
    std::cout << "  node_one.next() = "
              << retrieved_node_two->getData()->get_material() << "\n";
    std::cout << "  node_two.next() = "
              << retrieved_node_three->getData()->get_material() << "\n";

    return 0;
}