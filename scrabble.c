#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// declaring functions
void make_letters_array(int array_length, char letters[]);
int calculate_score(string word, int points[]);
void get_winner(int player1_score, int player2_score);
void swap_elements(int num_array[], int current_index);
void make_array_descending(int array_length, int array[]);

int main(void)
{

    // initialize points array manually
    int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    // ask user for number of players
    int num_players = get_int("Number of players: ");

    if (num_players > 1 && num_players < 6)
    {
        // declare array for storing players, their scores and words that they entered
        int players[num_players];
        int player_scores[num_players];
        string player_words[num_players];

        // filling each declared array
        for (int i = 0; i < num_players; i++)
        {
            // players array start from player 1
            players[i] = i + 1;

            // asking each user for word
            player_words[i] = get_string("Player%i word: ", players[i]);

            // calculating score for each word
            player_scores[i] = calculate_score(player_words[i], points);
        }

        // change players and player_scores arrays to be in descending order to show the results
        // after each game
        make_array_descending(num_players, players);
        make_array_descending(num_players, player_scores);

        // print player name and their scores to console
        for (int i = 0; i < num_players; i++)
        {
            printf("%i. Player%i  -  %i points\n", i + 1, players[i], player_scores[i]);
        }
    }
    else
    {
        printf("Number of players should be between 2 and 5 inclusive.\n");
    }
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

// function for swapping two near elements in an array
void swap_elements(int num_array[], int current_index)
{
    // using substitute variable to swap to elements in an aray
    int sub_var_num = num_array[current_index];
    num_array[current_index] = num_array[current_index + 1];
    num_array[current_index + 1] = sub_var_num;
}

// function for making array of integers in a descending order
void make_array_descending(int array_length, int array[])
{

    // two loops to ensure that even if biggest integer is last, at the end it will be the first
    for (int j = 0; j < array_length - 1; j++)
    {
        for (int i = 0; i < (array_length - 1); i++)
        {

            // check what integer is greater
            if (array[i] < array[i + 1])
            {
                // if yes then swap elements
                swap_elements(array, i);
            }
        }
    }
}

        printf("Tie!\n");
    }
}
