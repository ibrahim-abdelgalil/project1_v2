#include <iostream>
#include <string>
#include"stack.hpp"
#include"linkedlist.hpp"

event *linkedlist_head = NULL;
event *tail = NULL;
void add_event(int id, string name)
{
    event *new_event = new event;
    new_event->id = id;
    new_event->name = name;
    new_event->linked_next = NULL;
    if (linkedlist_head == NULL)
    {
        linkedlist_head = tail = new_event;
    }
    else
    {
        tail->linked_next = new_event;
        new_event->linked_next = NULL;
        tail = new_event;
    }
    cout << "Event added successfully" << endl;
}
void display_events(event *linkedlist_head)
{
    if (linkedlist_head == NULL)
    {
        cout << "No events found" << endl;
    }
    else
    {
        event *temp = linkedlist_head;
        while (temp != NULL)
        {
            cout << "ID:" << temp->id << endl
                 << "Name:" << temp->name << endl;
            temp = temp->linked_next;
        }
    }
}
void remove_eventbyID(int id)
{
    if (linkedlist_head == NULL)
    {
        cout << "No events found" << endl;
        return;
    }

    event *temp = linkedlist_head;

    if (linkedlist_head->id == id)
    {
        linkedlist_head = linkedlist_head->linked_next;
        delete temp;
        cout << "Event removed successfully" << endl;
        return;
    }
    while (temp->linked_next != NULL)
    {
        event *Delete = temp->linked_next;
        if (temp->linked_next->id == id)
        {
            temp->linked_next = temp->linked_next->linked_next;
            delete Delete;
            cout << "Event removed successfully" << endl;
            return;
        }
        else
            temp = temp->linked_next;
    }

    cout << "Event not found" << endl;
}
event* remove_lastEvent() {
    if (linkedlist_head == NULL) {
        cout << "No events found!" << endl;
        return NULL;
    }

    event* deleted = new event;

    if (linkedlist_head->linked_next == NULL) {
        deleted->name = linkedlist_head->name;
        deleted->id = linkedlist_head->id;
        deleted->linked_next = NULL;

        delete linkedlist_head;
        linkedlist_head = tail = NULL;

        cout << "Event removed successfully" << endl;
        push_deletedevents(deleted);
        return deleted;
    }

    event* temp = linkedlist_head;
    while (temp->linked_next->linked_next != NULL)
    {
        temp = temp->linked_next;
    }

    deleted->name = temp->linked_next->name;
    deleted->id = temp->linked_next->id;
    deleted->linked_next = NULL;

    delete temp->linked_next;
    temp->linked_next = NULL;
    tail = temp;

    cout << "Event removed successfully" << endl;
    push_deletedevents(deleted);
    return deleted;
}