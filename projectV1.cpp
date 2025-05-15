#include <iostream>
using namespace std;
#include <limits>
#include "utils.hpp"
#include<string>
#include "stack.hpp"

#include "fileio.hpp"
#include <windows.h>

int main()
{
    head();
    char c = 'c';


    take_events();
    push_addedevents(linkedlist_head);
    undo_addtoevents();
    remove_undotoevents();

    add_attendance();
    push_added_att(queue_head);
    remove_undotoatt();

    return 0;
}