#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int sentences(string text);
int letters(string text);
float words(string text);

int main(void)
{

    string text = get_string("Text: ");
    float L = letters(text) / words(text) * 100;
    float S = sentences(text) / words(text) * 100;

    float index = (0.0588 * L) - (0.296 * S) - 15.8;
    int grade = (round(index));
    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index > 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %i\n", grade);
    }
}

int letters(string text)
{
    int lenght = strlen(text);
    int l = 0;
    for (int i = 0; i < lenght; i++)
    {
        if (isalpha(text[i]))
        {
            l++;
        }
    }
    return l;
}

int sentences(string text)
{
    int lenght = strlen(text);
    int s = 0;
    for (int i = 0; i < lenght; i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            s++;
        }
    }
    return s;
}

float words(string text)
{
    int lenght = strlen(text);
    float w = 0;
    bool in_word = false;
    for (int i = 0; i < lenght; i++)
    {
        if (isspace(text[i]))
        {
            if (in_word)
            {
                w++;
                in_word = false;
            }
        }
        else
        {
            in_word = true;
        }
    }
    if (in_word)
    {
        w++;
    }
    return w;
}
