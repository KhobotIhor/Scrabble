#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// declaring functions
void make_letters_array(int array_length, char letters[]);
int calculate_score(string word, int points[]);
void get_winner(int player1_score, int player2_score);

int main(void)
{

    // initialize points array manually
    int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    // getting word from each player
    string player1 = get_string("Player 1: ");
    string player2 = get_string("Player 2: ");

    // calculating scores for each player
    int player1_score = calculate_score(player1, points);
    int player2_score = calculate_score(player2, points);

    // getting the winner and displaying them
    get_winner(player1_score, player2_score);
}

// function for calculating scores for each player
int calculate_score(string word, int points[])
{

    // intializing sum to zero
    int point_sum = 0;

    // get start index which is A = 65 in ASCII table
    int start_index = 'A';

    // looping through each letter of word
    for (int i = 0, word_length = strlen(word); i < word_length; i++)
    {
        // check if character of inpuet word is a letter
        if (isalpha(word[i]))
        {

            // getting index of score that corresponds to letter
             int index = toupper(word[i]) - start_index;

             // adding points
             point_sum += points[index];
        }
    }

    // return the sum
    return point_sum;
}

// getting the winner
void get_winner(int player1_score, int player2_score)
{

    // check who has greater score and display winner in the console
    if (player1_score > player2_score)
    {
        printf("Player 1 wins!\n");
    }
    else if (player1_score < player2_score)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}
