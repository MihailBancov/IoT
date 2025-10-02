#include <MyStdio.h>

int PutChar(char c, FILE* stream){
    if (c == '\n') {
		PutChar('\r', stream);
	}
    return Serial.write(c);
}

int GetChar(FILE* stream){
	while (!Serial.available());
	return Serial.read();
}

void Setup(const uint32_t baudrate){
	FILE* stream = fdevopen(PutChar, GetChar);
	stdin = stdout = stream;
	Serial.begin(baudrate);
	printf("stdio\n");
}