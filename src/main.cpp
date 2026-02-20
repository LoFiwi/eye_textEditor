#include "TextBuffer.h"
#include <cstdio>

int main(){
    TextBuffer buffer;

    buffer.insert("Line 1: Hello world");
    buffer.insert("Line 2: Back to C++");
    buffer.insertLine(1, "Line 1.5: Inserted in the middle");   // Insert at index 1
    buffer.deleteLine(0);                                       // Delete first line

    buffer.print();

    return 0;
}