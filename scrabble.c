#include <ctype.h>
#include <cs50.h>
#include <stdio.h>
#include <string.h>

int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int computer_score(string word);

int main(void)
{
    string word1 = get_string("player 1: ");
    string word2 = get_string("player 2: ");

    int score1 = computer_score(word1);
    int score2 = computer_score(word2);


    printf("%i\n", score2);

    if(score1 > score2)
    {
        printf("player 1 wins!\n");
    }
    else if(score1 < score2)
    {
        printf("player 2 wins!\n");
    }
    else
    {
        printf("tie!\n");
    }

}

int computer_score(string word)
{

    int score = 0;


    for(int i = 0, len = strlen(word); i < len; i++)
    {
        if (isupper(word[i]))
        {
            score += POINTS[word[i] - 'A'];
        }
        else if (islower(word[i]))
        {
            score += POINTS[word[i] - 'a'];
        }
    }
    return score;
}
