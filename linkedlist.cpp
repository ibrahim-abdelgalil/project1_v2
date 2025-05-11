#include <iostream>
#include <string>
using namespace std;
struct event
{
    int id;
    string name;
    event *next;
};
event *head = NULL;
event *tail = NULL;

void add_event(int id, string name)
{
    event *new_event = new event;
    new_event->id = id;
    new_event->name = name;
    new_event->next = NULL;
    if (head == NULL)
    {
        head = tail = new_event;
    }
    else
    {
        tail->next = new_event;
        new_event->next = NULL;
        tail = new_event;
    }
    cout << "Event added successfully" << endl;
}
void display_events(event *head)
{
    if (head == NULL)
    {
        cout << "No events found" << endl;
    }
    else
    {
        event *temp = head;
        while (temp->next != NULL)
        {
            cout << "ID:" << temp->id << endl
                 << "Name:" << temp->name << endl;
            temp = temp->next;
        }
    }
}
void remove_eventbyID(int id)
{
    if (head == NULL)
    {
        cout << "No events found" << endl;
        return;
    }

    event *temp = head;

    if (head->id == id)
    {
        head = head->next;
        delete temp;
        cout << "Event removed successfully" << endl;
        return;
    }
    while (temp->next != NULL)
    {
        event *Delete = temp->next;
        if (temp->next->id == id)
        {
            temp->next = temp->next->next;
            delete Delete;
            cout << "Event removed successfully" << endl;
            return;
        }
        else
            temp = temp->next;
    }

    cout << "Event not found" << endl;
}
event remove_lastEvent()
{
    if (head == NULL)
    {
        event notFound;
        notFound.id=-1;
        notFound.name="Not found";
        notFound.next=NULL;
        cout << "No events found!" << endl;
        return notFound;
    }
    if (head->next == NULL)
    {
        event deleted = *head;
        delete head;
        head = tail = NULL;
        cout << "Event removed successfully";
        return deleted;
    }
    event *temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    event deleted = *(temp->next);
    delete temp->next;
    temp->next = NULL;
    tail = temp;
    cout << "Event removed successfully" << endl;
    return deleted;
}
