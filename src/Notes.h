// Created by august on 12/2/26.

#pragma once

#include <string>
#include <vector>

class Notes {
private:
    std::string text;
    std::vector<std::string> notes;

public:
    Notes();
    Notes(std::string input);
    void addNote(std::string input);
    std::vector<std::string> getNotes();
};