#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include"linkedlist.hpp"
#include"queue.hpp"
#include "stack.hpp"
using namespace std;

void save_all_to_file(const string& filename) {
    ofstream file("filename");

    file << "#EVENTS\n";
    event* ev = linkedlist_head;
    while (ev != NULL) {
        file << ev->id << "," << ev->name << endl;
        ev = ev->linked_next;
    }

    file << "#ATTENDEES\n";
    attendee* att = queue_head;
    while (att != NULL) {
        file << att->attendee_name << "," << att->attended_event << endl;
        att = att->queue_next;
    }

    file.close();
}
void load_all_from_file(const string& filename) {
    ifstream file("filename");
    string line;
    enum Section { NONE, EVENTS, ATTENDEES } section = NONE;

    while (getline(file, line)) {
        if (line == "#EVENTS") {
            section = EVENTS;
        } else if (line == "#ATTENDEES") {
            section = ATTENDEES;
        } else if (!line.empty()) {
            stringstream ss(line);
            string part1, part2;
            getline(ss, part1, ',');
            getline(ss, part2);

            if (section == EVENTS) {
                int id =atoi(part1.c_str());
                add_event(id, part2);
            } else if (section == ATTENDEES) {
                take_attendance(part1, part2);
            }
        }
    }

    file.close();
}
