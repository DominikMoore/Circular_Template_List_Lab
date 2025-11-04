#ifndef CIRCULARTEMPLATEDLIST_LINKEDLIST_H
#define CIRCULARTEMPLATEDLIST_LINKEDLIST_H

#include <iostream>

template <typename T>
struct Node {
    T data;
    Node<T>* next;
    Node(T data) : data(data), next(nullptr) {}};

template <typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    Node<T>* current;

public:
    LinkedList() : head(nullptr), tail(nullptr), current(nullptr) {}

    ~LinkedList() {
        if (!head) return;

        Node<T>* temp = head;
        Node<T>* nextNode;
        tail->next = nullptr;
        while (temp != nullptr) {
            nextNode = temp->next;
            delete temp->data;
            delete temp;
            temp = nextNode;
        }
        head = tail = current = nullptr;
        std::cout << "\nPlaylist cleanup is done, All memory has beeen dellocated." << std::endl;
    }

    void insert(T newData) {
        Node<T>* newNode = new Node<T>(newData);
        if (!head) {
            head = tail = newNode;
            newNode->next = head;
            current = head;
        } else {
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }}

    void displayList() const {
        if (!head) {
            std::cout << "\nPlaylist is empty." << std::endl;
            return;}

        std::cout << "\n--- Current Playlist ---" << std::endl;
        Node<T>* temp = head;
        int index = 1;

        do {
            std::cout << index++ << ". " << temp->data->toString() << std::endl;
            temp = temp->next;
        } while (temp != head);

        std::cout << "------------------------" << std::endl;}

    void playCurrent() {
        if (!current) {
            std::cout << "Playlist is now empty. There is Nothing to play." << std::endl;
            return;}

        current->data->play();
        current = current->next; }
};

#endif
