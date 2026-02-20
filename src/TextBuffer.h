#ifndef TEXTBUFFER_H
#define TEXTBUFFER_H

class TextBuffer {
private:
	static const int MAX_LINES = 1000;
	static const int MAX_LEN = 256;

	char lines[MAX_LINES][MAX_LEN];
	int line_count;
public:
	TextBuffer();

	void insert(const char* text);					// Insert a line at the end.
	void print() const;								// Print all lines.
	void insertLine(int index, const char* text);	// Insert a line at a specific position.
	void deleteLine(int index);						// Delete a line at a specific position.
};

#endif