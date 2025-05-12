#include<iostream>
#include"stack.hpp"
using namespace std;

stacknode_addedevent *added_top=NULL;
stacknode_deletedevent *deleted_top = NULL;
stacknode_added_attendence *added_top2=NULL;
stacknode_deledted_attendence *deleted_top2=NULL;
void push_addedevents(event *ev)
{
    event *temp=ev;
    while(temp !=NULL)
    {
        stacknode_addedevent *newNode =new stacknode_addedevent;
        newNode ->x_added=temp;
        newNode ->stack_addednext=added_top;
        added_top=newNode ;
        temp=temp->linked_next;
    }

}
void push_deletedevents(event *ev) // return of removed linkedlist
{
    event *temp=ev;
    stacknode_deletedevent *newNode =new stacknode_deletedevent;
    newNode ->x_deledted=temp;
    newNode ->stack_deledtednext=deleted_top;
    deleted_top=newNode ;

}
void pop_addedevents()
{
   stacknode_addedevent *deleted=added_top;
   deleted->x_added=added_top->x_added;
   deleted->stack_addednext=added_top->stack_addednext;
   added_top=added_top->stack_addednext;
   delete added_top;
}
void undo_add_events()
{
    remove_lastEvent();
    pop_addedevents();
}
void undo_delete_events()
{

    if (deleted_top == NULL) return;
    stacknode_deletedevent* temp = deleted_top;
    add_event(temp->x_deledted->id, temp->x_deledted->name);
    deleted_top = deleted_top->stack_deledtednext;
    delete temp->x_deledted;
    delete temp;
}

void push_added_att(attendee *att)
{
    attendee *temp=att;
    while(temp!=rear)
    {
        stacknode_added_attendence *newnode=new stacknode_added_attendence;
        newnode->y_added=temp;
        newnode->stack_addednext2=added_top2;
        added_top2=newnode;
        temp=temp->queue_next;
    }
}
void push_deleted_att(attendee *att)
{
    attendee *temp=att;
    stacknode_deledted_attendence *newnode=new stacknode_deledted_attendence;
    newnode->y_deledted=temp;
    newnode->stack_deledtednext2=deleted_top2;
    deleted_top2=newnode;
}
void pop_added_att()
{
    stacknode_added_attendence *deleted=added_top2;
   deleted->y_added=added_top2->y_added;
   deleted->stack_addednext2=added_top2->stack_addednext2;
   added_top2=added_top2->stack_addednext2;
   delete added_top2;
}
void undo_add_att()
{
    remove_lastattendee();
    pop_added_att();
}
void undo_delete_att()
{
    if (deleted_top2 == NULL) return;
    stacknode_deledted_attendence* temp = deleted_top2;
    take_attendance(temp->y_deledted->attendee_name, temp->y_deledted->attended_event);
    deleted_top2 = deleted_top2->stack_deledtednext2;
}
