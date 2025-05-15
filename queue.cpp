#include <iostream>
#include <string>
#include"queue.hpp"
using namespace std;
#include"stack.hpp"
#include"utils.hpp"
attendee* queue_head = NULL, * rear = NULL;
int length=0;
bool isempty()
{
    return length == 0;
}
// function to register attendence
void take_attendance(string name, string event)
{
    if (isempty()) //Adding for the first time
    {
        queue_head = new attendee;
        queue_head->attended_event = event;
        queue_head->attendee_name = name;
        queue_head->queue_next = NULL;
        rear = queue_head;
        length++;
        printColor("Attendance added successfully","\033[36m");
        cout << endl;
    }
    else
    {
        attendee* temp = rear;
        rear = new attendee;
        rear->attended_event = event;
        rear->attendee_name = name;
        rear->queue_next = NULL;
        temp->queue_next = rear;
        length++;
        printColor("Attendance added successfully","\033[36m");
        cout << endl;
    }

}
//diplaying the attendence list for an event
void attendance_list(string event)
{
    cout << "ATTENDANCE LIST OF " << event << endl;
    attendee* curr = queue_head;
    int count = 0;

    while (curr != NULL)
    {
        if (curr->attended_event == event) //Displaying attendance list for only one event
        {
            cout << curr->attendee_name << endl;

            count++;
        }
        curr = curr->queue_next;
    }


    if (count == 0)
    {
        cout << "NO ATTENDANCE REGISTERED"<<endl;
    }

}

attendee *remove_lastattendee()
{
    attendee* temp = new attendee;

    if (isempty())
    {
        cout << "NO ATTENDANCE REGISTERED." << endl;
        return NULL;
    }

  // Only one node in the list
    if (queue_head == rear)
    {
        temp->attended_event = queue_head->attended_event;
        temp->attendee_name = queue_head->attendee_name;
        temp->queue_next = NULL;
        delete queue_head;
        queue_head = rear = NULL;
        length--;
        cout << "Last attendee removed." << endl;
    }
    else
    {
        //letting the curr be in second last node
        attendee* curr = queue_head;
        while (curr->queue_next != rear)
        {
            curr = curr->queue_next;
        }
        temp->attended_event = rear->attended_event;
        temp->attendee_name = rear->attendee_name;
        temp->queue_next = NULL;
        delete rear;
        rear = curr;
        rear->queue_next = NULL;
        length--;
        cout << "Last attendee removed." << endl;
    }
        push_deleted_att(temp);
        return temp;
}
attendee* remove_attendebypos(string name, string event_name)
{
    if (queue_head == NULL) {
        cout << "No attendees in the list.\n";
        return NULL;
    }

    attendee* temp = queue_head;
    attendee* prev = NULL;

    while (temp != NULL) {
        if (temp->attended_event == event_name && temp->attendee_name == name) {
            if (prev == NULL) {
                queue_head = temp->queue_next;
            } else {
                prev->queue_next = temp->queue_next;
            }

            if (temp == rear) {
                rear = prev;
            }

            push_deleted_att(temp);
            cout << "Attendee removed successfully.\n";
            return temp;
        }

        prev = temp;
        temp = temp->queue_next;
    }

    cout << "No matching attendee found for this event.\n";
    return NULL;
}
