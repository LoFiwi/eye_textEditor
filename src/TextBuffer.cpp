#include "TextBuffer.h"
#include <cstdio>
#include <cstring>

TextBuffer::TextBuffer() {
	line_count = 0;
}

void TextBuffer::insert(const char* text) {
    // Insert a line at the end
    if (line_count >= MAX_LINES){
        printf("Buffer overflow!\n");
        return;
    }

    strncpy(lines[line_count], text, MAX_LEN - 1);
    lines[line_count][MAX_LEN - 1] = '\0';
    line_count++;
}

void TextBuffer::insertLine(int index, const char* text){
    // Insert a line at a specific position
    if (line_count >= MAX_LINES){
        printf("Buffer overflow!\n");
        return;
    }
    if (index < 0 || index > line_count){
        printf("Invalid index!\n");
        return;
    }

    // Shift lines down to make space
    for (int i = line_count; i > index; i--){
        strncpy(lines[i], lines[i - 1], MAX_LEN);
    }

    // Copy new line
    strncpy(lines[index], text, MAX_LEN - 1);
    lines[index][MAX_LEN - 1] = '\0';
    line_count++;
}

void TextBuffer::deleteLine(int index){
    // Delete a line at a specific position
    if (index < 0 || index >= line_count){
        printf("Invalid index!\n");
        return;
    }

    // Shift lines up to overwrite deleted line
    for (int i = index; i < line_count - 1; i++){
        strncpy(lines[i], lines[i + 1], MAX_LEN);
    }

    line_count--;
}

void TextBuffer::print() const{
    // Print all lines
    for (int i = 0; i < line_count; i++)
        printf("%d: %s\n", i + 1, lines[i]);
}