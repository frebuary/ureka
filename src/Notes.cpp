// Created by august on 12/2/26.

#include "Notes.h"
#include <string>
#include <vector>

Notes::Notes() {
    notes = {};
}

Notes::Notes(std::string input) {
    notes.push_back("input");
}

void Notes::addNote(std::string input) {
    notes.push_back("input");
}

std::vector<std::string> Notes::getNotes() {
    return notes;
}