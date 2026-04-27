#include <cassert>
#include <iostream>
#include "../src/hello.hpp"
#include "../src/link.hpp"

void test_head_node_has_no_next() {
    Link gold("Gold");
    Node<Link> node(&gold);

    assert(node.next() == nullptr);
    std::cout << "PASS: head node has no next\n";
}

void test_next_returns_correct_node() {
    Link gold("Gold");
    Link silver("Silver");

    Node<Link> node_one(&gold);
    Node<Link> node_two(&silver, &gold);

    assert(node_one.next()->getData()->get_material() == "Silver");
    std::cout << "PASS: next() returns the correct node\n";
}

void test_three_node_traversal() {
    Link gold("Gold");
    Link silver("Silver");
    Link bronze("Bronze");

    Node<Link> node_one(&gold);
    Node<Link> node_two(&silver, &gold);
    Node<Link> node_three(&bronze, &silver);

    assert(node_one.getData()->get_material()                   == "Gold");
    assert(node_one.next()->getData()->get_material()           == "Silver");
    assert(node_one.next()->next()->getData()->get_material()   == "Bronze");
    assert(node_one.next()->next()->next()                      == nullptr);
    std::cout << "PASS: three-node traversal is correct\n";
}

void test_tail_has_no_next() {
    Link gold("Gold");
    Link silver("Silver");

    Node<Link> node_one(&gold);
    Node<Link> node_two(&silver, &gold);

    assert(node_two.next() == nullptr);
    std::cout << "PASS: tail node has no next\n";
}

int main() {
    test_head_node_has_no_next();
    test_next_returns_correct_node();
    test_three_node_traversal();
    test_tail_has_no_next();

    std::cout << "\nAll tests passed.\n";
    return 0;
}