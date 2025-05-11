using namespace std;
#include <iostream>
#include <string>

struct attendee
{
    string attended_event;
    string attendee_name;
    attendee* next;

};
attendee* head = NULL, * rear = NULL;
int length = 0;

            bool isempty()
            {
                return length == 0;
            }
            // function to register attendence
            void take_attendance(string name, string event)
            {
                if (isempty()) //Adding for the first time
                {
                    head = new attendee;
                    head->attended_event = event;
                    head->attendee_name = name;
                    head->next = NULL;
                    rear = head;
                    length++;
                    cout << "attendance registered successfully" << endl;
                }
                else
                {
                    attendee* temp = rear;
                    rear = new attendee;
                    rear->attended_event = event;
                    rear->attendee_name = name;
                    rear->next = NULL;
                    temp->next = rear;
                    length++;
                    cout << "attendance registered successfully" << endl;
                }

            }
            //diplaying the attendence list for an event
            void attendance_list(string event)
            {
                cout << "ATTENDANCE LIST OF " << event << endl;
                attendee* curr = head;
                int count = 0;

                while (curr != NULL)
                {
                    if (curr->attended_event == event) //Displaying attendance list for only one event
                    {
                        cout << curr->attendee_name << endl;

                        count++;
                    }
                    curr = curr->next;
                }


                if (count == 0)
                {
                    cout << "NO ATTENDANCE REGISTERED";
                }

            }

            attendee remove_lastattendee() {
                attendee temp;

                if (isempty()) {
                    cout << "NO ATTENDANCE REGISTERED." << endl;
                    return ;
                }

                // Only one node in the list
                if (head == rear) {
                    temp.attended_event = head->attended_event;
                    temp.attendee_name = head->attendee_name;
                    temp.next = NULL;
                    delete head;
                    head = rear = NULL;
                }
                else {
                    //letting the curr be in second last node
                    attendee* curr = head;
                    while (curr->next != rear) {
                        curr = curr->next;
                    }
                    temp.attended_event = rear->attended_event;
                    temp.attendee_name = rear->attendee_name;
                    temp.next = NULL;
                    delete rear;
                    rear = curr;
                    rear->next = NULL;
                }

                length--;
                cout << "Last attendee removed." << endl;
                return temp;
            }
