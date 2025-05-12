#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

#include<iostream>
#include<string>
using namespace std;
struct event
{
    int id;
    string name;
    event *linked_next;
};
extern  event *linkedlist_head;
extern event*tail;

void add_event(int id, string name);
void display_events(event *head);
void remove_eventbyID(int id);
event *remove_lastEvent();

#endif
