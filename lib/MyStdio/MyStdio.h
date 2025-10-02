#ifndef MYSTDIO_H_
#define MYSTDIO_H_

#include <Arduino.h>
#include <stdio.h>

int PutChar(char, FILE*);
int GetChar(FILE*);
void Setup(const uint32_t);

#endif