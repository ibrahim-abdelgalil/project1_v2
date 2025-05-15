#ifndef QUEUE_HPP
#define QUEUE_HPP

#include<iostream>
#include <string>

using namespace std;
struct attendee
{
    string attended_event;
    string attendee_name;
    attendee* queue_next;

};
extern attendee *queue_head;
extern attendee *rear;
extern int length;

bool isempty();
void take_attendance(string name, string event);
void attendance_list(string event);
attendee *remove_lastattendee();
attendee *remove_attendebypos(string name,string event_name);
#endif  QUEUE_HPP