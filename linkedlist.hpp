struct event
{
    int id;
    string name;
    event *next;
};
void add_event(int id, string name);
void display_events(event *head);
void remove_eventbyID(int id);
event remove_lastEvent();
