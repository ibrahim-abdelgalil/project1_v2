#include <iostream>
#include <string>
#include"stack.hpp"
#include"linkedlist.hpp"
#include"utils.hpp"
event *linkedlist_head = NULL;
event *tail = NULL;
void add_event(string id, string name)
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
    printColor("Event added successfully","\033[36m");
    cout<<endl;
}
void reinsert_event(event* ev, string prev_id)
{
    if (linkedlist_head == NULL || prev_id.empty()) {
        ev->linked_next = linkedlist_head;
        linkedlist_head = ev;
        return;
    }

    event* temp = linkedlist_head;
    while (temp->linked_next !=NULL && temp->id != prev_id)
        temp = temp->linked_next;

    if (temp) {
        ev->linked_next = temp->linked_next;
        temp->linked_next = ev;
    }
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
event* remove_eventbyID(string id)
{
    if (linkedlist_head == NULL) {
        cout << "No events found" << endl;
        return NULL;
    }

    event* temp = linkedlist_head;
    event* deleted = new event;

    if (linkedlist_head->id == id) {
        deleted->id = temp->id;
        deleted->name = temp->name;
        deleted->linked_next = nullptr;

        linkedlist_head = temp->linked_next;
        delete temp;

        push_deletedevents(deleted, ""); // No previous node
        cout << "Event removed successfully" << endl;
        return deleted;
    }

    while (temp->linked_next != NULL) {
        if (temp->linked_next->id == id) {
            event* toDelete = temp->linked_next;
            deleted->id = toDelete->id;
            deleted->name = toDelete->name;
            deleted->linked_next = nullptr;

            temp->linked_next = toDelete->linked_next;
            delete toDelete;

            push_deletedevents(deleted, temp->id); // Store previous node id
            cout << "Event removed successfully" << endl;
            return deleted;
        }
        temp = temp->linked_next;
    }

    cout << "Event not found" << endl;
    return NULL;
}


event* remove_lastEvent()
 {
    if (linkedlist_head == NULL) {
        cout << "No events found!" << endl;
        return NULL;
    }

    event* deleted = nullptr;

    if (linkedlist_head->linked_next == NULL) {
        deleted = linkedlist_head;
        push_deletedevents(deleted,NULL);  // No prev_id, it's head
        linkedlist_head = tail = NULL;
        cout << "Event removed successfully" << endl;
        return deleted;
    }

    event* temp = linkedlist_head;
    while (temp->linked_next->linked_next != NULL) {
        temp = temp->linked_next;
    }

    deleted = temp->linked_next;
    string prev_id = temp->id;  // Store prev id
    temp->linked_next = NULL;
    tail = temp;

    push_deletedevents(deleted, prev_id);  // Pass previous ID
    cout << "Event removed successfully" << endl;
    return deleted;
}
