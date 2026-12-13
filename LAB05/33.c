#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
//dought **

// Function to sort a string alphabetically (using Bubble Sort)
void sortString(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (tolower(str[j]) > tolower(str[j + 1])) {
                char temp = str[j];
                str[j] = str[j + 1];
                str[j + 1] = temp;
            }
        }
    }
}

// Function to check if two words are anagrams
int isAnagram(char word1[], char word2[]) {
    if (strlen(word1) != strlen(word2)) {
        return 0; 
    }

    char temp1[MAX_LENGTH], temp2[MAX_LENGTH];
    strcpy(temp1, word1);
    strcpy(temp2, word2);

    sortString(temp1);
    sortString(temp2);

    return strcmp(temp1, temp2) == 0;
}

int main() {
    // Seed the random number generator
    srand(time(NULL));

    int n;
    // Fixed-size 2D array: capacity for up to 100 words, each 50 characters max
    char words[MAX_WORDS][MAX_LENGTH]; 

    printf("Enter the number of words you want to add (Max %d): ", MAX_WORDS);
    scanf("%d", &n);

    // Guard rail to ensure N doesn't overflow our fixed array boundaries
    if (n > MAX_WORDS || n <= 0) {
        printf("Invalid number of words. Exiting.\n");
        return 1;
    }

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Word %d: ", i + 1);
        scanf("%s", words[i]);
    }

    printf("\n--- Game Started! ---\n");
    printf("The computer has secretly picked one of your words.\n");

    // Generate a random index between 0 and N-1
    int randomIndex = rand() % n;
    char *targetWord = words[randomIndex];

    // Prompt user for their anagram guess without showing them the selected word
    char userGuess[MAX_LENGTH];
    printf("Enter your anagram guess: ");
    scanf("%s", userGuess);

    // Check and display the result
    if (strcasecmp(targetWord, userGuess) == 0) {
        printf("\nClose, but you just repeated one of the original words! Try to mix up the letters.\n");
    }
    else if (isAnagram(targetWord, userGuess)) {
        printf("\n🎉 Correct! Your word is a valid anagram of the chosen secret word.\n");
    } else {
        printf("\n❌ Incorrect. That is not an anagram of the chosen secret word.\n");
    }

    return 0;
}