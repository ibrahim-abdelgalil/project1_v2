#include<iostream>
#include<string>
#include"stack.hpp"
#include"utils.hpp"
#include <windows.h>
#include <limits>
#include <cctype>
using namespace std;

void printColor(string text,const string&colorCode)
{
    cout<<colorCode<<text;
}
void head(void)
{
    int i=0;
    while(i<=155)
    {
        if(i==0)
            Sleep(2500);
        printColor("*","\033[35m");
        Sleep(1);
        i++;
    }
    cout<<endl<<endl;
   printColor("\t\t\t\t\t\t\t\t*****  Project one *****","\033[31m");
    cout<<endl;
    i=0;
    while(i<=155)
    {
         printColor("*","\033[35m");
        Sleep(1);
        i++;
    }
    cout<<endl<<endl;
}
void take_events(void)
 {
    char c = 'c', z = 'a';
    string id;
    string name;

    printColor("\t\t\t\t\t\t\t\t*****Enter id and event*****\n", "\033[1;34m");

    while (true) {
        again1:
        printColor("ID:", "\033[1;33m");
        getline(cin,id);
        if (id.empty())
            {
                cout << "Event ID cannot be empty!" << endl;
                goto again1;
            }
        again2:
        cout << "Event Name:";
        getline(cin, name);
        if (name.empty())
         {
            cout << "Event name cannot be empty!" << endl;
            goto again2;
         }
        add_event(id, name);
        a:
        printColor("Press c to continue & x to exit: ", "\033[1;32m");
        cin>>c;
        c= tolower(c);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (c == 'x')
            {
            printColor("Press d to display events or x to exit: ", "\033[1;33m");
            cin >> z;
            z=tolower(z);
            cin.ignore();

            if (z == 'd')
            {
                display_events(linkedlist_head);
                break;
            }
            else if (z == 'x')
            {
                break;
            }
        }
            else if (c != 'c')
            {
                printColor("## Invalid input ##\n", "\033[31m");
                goto a;
            }

        cout << endl;
    }
}

void undo_addtoevents()
{
    char v;
    while (true) {
        printColor("Do you want to undo add last event? Press 'v' to undo and x to continue: ", "\033[31m");
        cin >> v;
        v = tolower(v);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (v == '\0' || v == ' ')
            {
            cout << "Can't take empty response. Please enter 'v' to continue." << endl;
        }
        else if (v == 'v')
        {
            cout << "You chose to undo add last event." << endl;
            undo_add_events();
        }
        else if(v=='x')
            {
                break;
        }
    }
         cout<<"do you want to display list ? press d to display ";
         cin>>v;
         v= tolower(v);
         cin.ignore(numeric_limits<streamsize>::max(), '\n');
         if(v=='d')
        {
            display_events(linkedlist_head);
        }
     }

void add_attendance(void)
{
    char c = 'c', z = 'a',n='a';
    string name;
    string ev;

    printColor("\t\t\t\t\t\t\t\t*****attendee name & event name*****\n", "\033[34m");
cin.ignore(numeric_limits<streamsize>::max(), '\n');
    while (true)
    {
        int i=0;
        again3:
       printColor ("attendee name: ","\033[1;33m");
        getline(cin, name);
        if(name.empty())
        {
            cout <<"name can't be empty";
            goto again3;
        }
        again4:
        cout << "Event Name:";
        getline(cin, ev);
        if(ev.empty())
        {
            cout <<"event name name can't be empty";
            goto again4;
        }
        take_attendance(name , ev);
        printColor("Press c to continue & x to exit: ", "\033[32m");
        cin >> c;
        c=tolower(c);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        if (c == 'x')
        {
            i++;
            printColor("Press d to display events or x to exit: ", "\033[33m");
            cin >> z;
            z=tolower(z);
            if (z == 'd')
            {
                printColor("which event do you want to display : ", "\033[33m");
                cin >> ev;
                attendance_list(ev);
                int counter=0;
                while(counter<=i)
                {
                    cout<<"display another events attendance ? d to display  ";
                    cin>>n;
                    n=tolower(n);
                    if(n=='d')
                    {
                        printColor("which event do you want to display : ", "\033[33m");
                        cin >> ev;
                        attendance_list(ev);
                        counter++;
                    }
                    else
                    {
                        break;
                    }
                }

                break;
            }
            else if (z == 'x')
            {
                break;
            }
        }
        else if (c != 'c'&& c != 'x')
        {
            printColor("## Invalid input ##\n", "\033[31m");
        }

        cout << endl;
    }
}

    void remove_undotoevents(void)
    {
         string id;
         char c;

         do{
            printColor("To remove an event enter C: ", "\033[32m");
    cin >> c;
    c = tolower(c);
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (c == 'c')
    {
       cout<<"Enter the id:";
       getline(cin, id);

    if (id.empty()) {
        cout << "Event ID cannot be empty!" << endl;
    }
    else
      {
        remove_eventbyID(id);
        display_events(linkedlist_head);
      }
    }
         }while(c=='c');

         do
         {
             printColor("To undo delete event enter Z: ", "\033[32m");
    cin >> c;
    c = tolower(c);
    if (c == 'z')
    {
        undo_delete_events();
        display_events(linkedlist_head);
    }
         }while(c=='z');

    }
void remove_undotoatt(void)
{
    string name;
    string event_name;
         char c;
         do
         {

    printColor("To remove an attendence enter C: ", "\033[32m");
    cin >> c;
    c = tolower(c);
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (c == 'c')
    {
        l:
       cout<<"Enter the name of attendee:";
       getline(cin, name);
       if (name.empty()) {
        cout << "attendee name cannot be empty!" << endl;
        goto l;
    }
        h:
        cout<<"Enter the name of event:";
       getline(cin, event_name);
        if (event_name.empty()) {
        cout << "event name cannot be empty!" << endl;
        goto h;
      }


    else
      {
        remove_attendebypos(name,event_name);
        attendance_list(event_name);
      }
    }
    }while(c=='c');
    do
    {

    printColor("To undo delete attendence enter Z: ", "\033[32m");
    cin >> c;
    c = tolower(c);
    if (c == 'z')
    {
        undo_delete_att();
        attendance_list(event_name);
    }
    }while(c=='z');
}
