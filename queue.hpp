struct attendee
    {
        string attended_event;
        string attendee_name;
        attendee* next;
     
    };
bool isempty();
void take_attendance(string name, string event);       
void attendance_list(string event);
attendee  remove_lastattendee ();
