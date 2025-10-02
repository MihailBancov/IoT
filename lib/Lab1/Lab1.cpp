#include <Lab1.h>
#include <stdlib.h>
#include <string.h>


void on()
{
    digitalWrite(LED, HIGH);
    printf("Led is on");
}

void off()
{
    digitalWrite(LED, LOW);
    printf("led is off");
}

void setup1()
{
    Setup(9600);
    pinMode(LED, OUTPUT);
}

void concatenateWithSpace(char* result, const char* str1, const char* str2)
{
    // Очищаем результирующую строку
    result[0] = '\0';
    
    // Копируем первую строку
    strcpy(result, str1);
    
    // Добавляем пробел
    strcat(result, " ");
    
    // Добавляем вторую строку
    strcat(result, str2);
}

void loop1()
{
    
    char command[20] = {0};
    char str[20] = {0};
    scanf("%s %s", command, str);

    printf("Command: %s %s\n", command, str);


    // Добавляем пробел
    strcat(command, " ");
    strcat(command, str);


    if(strcmp(command, "led on") == 0)
    {
        digitalWrite(LED, HIGH);
        printf("Led is ON\n\r");
    }
    else if(strcmp(command, "led off") == 0)
    {
        digitalWrite(LED, LOW);
        printf("Led is OFF\n");
    }
    else
    {
        printf("Unknown command: %s", command);
    }
}
