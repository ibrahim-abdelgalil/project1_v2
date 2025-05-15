#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

#include<iostream>
#include<string>
using namespace std;
struct event
{
    string id;
    string name;
    event *linked_next;
};
extern  event *linkedlist_head;
extern event*tail;

void add_event(string id, string name);
void reinsert_event(event* ev, string prev_id);
void display_events(event *head);
event* remove_eventbyID(string id);
event *remove_lastEvent();

#endif

