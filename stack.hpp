#ifndef STACK_HPP
#define STACK_HPP

#include<iostream>
#include"linkedlist.hpp"
#include"queue.hpp"


typedef struct stacknode_addedevent
{
    event *x_added;
    stacknode_addedevent *stack_addednext;

}stacknode_addedevent;
typedef struct stacknode_deletedevent {
    event* x_deledted;
    string prev_id;
    stacknode_deletedevent* stack_deledtednext;
}stacknode_deletedevent;

extern stacknode_addedevent* added_top;
extern stacknode_deletedevent* deleted_top;

void push_addedevents(event *ev); //ev head of event

void push_deletedevents(event *ev,string prev_id); // return of removed linkedlist
void pop_addedevents();

void undo_add_events(); //call pop func

void undo_delete_events(); //call push after passing the deleted node
//===========================================================================================
typedef struct stacknode_added_attendence
{
    attendee *y_added;
    stacknode_added_attendence *stack_addednext2;

}stacknode_added_attendence;
typedef struct stacknode_deledted_attendence
{
     attendee *y_deledted;
    stacknode_deledted_attendence *stack_deledtednext2;

}stacknode_deledted_attendence;

extern stacknode_added_attendence* added_top2;
extern stacknode_deledted_attendence* deleted_top2;

void push_added_att(attendee *att); //att head of queue
void push_deleted_att(attendee *att); // att is return of removed queue call in remove last

void pop_added_att(); //calls in undo add

void undo_add_att(); //call pop func & remove last

void undo_delete_att();
#endif STACK_HPP
