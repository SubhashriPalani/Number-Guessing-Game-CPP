# Number Guessing Game

## Project Description
This project is a Number Guessing Game developed using C++. The computer generates a random secret number between 1 and 100, and the user has to guess the correct number.

The program provides hints such as Too High and Too Low until the user finds the correct number.

## Features
- Generates a random number between 1 and 100.
- Provides Too High and Too Low hints.
- Validates user input.
- Handles alphabet and invalid inputs.
- Counts the number of attempts.
- Allows the user to play again.
- Maintains the best score during the session.
- Includes an optional test mode with a fixed secret number.

## Technologies Used
- Programming Language: C++
- Compiler: MinGW GCC
- IDE: Dev-C++ 5.11
- Random number generation: mt19937, random_device and uniform_int_distribution.

## How to Compile

Using GCC:

```bash
g++ -std=c++11 guess.cpp -o guess.exe
```

## How to Run

```bash
guess.exe
```

## Sample Output

```text
Guess a number between 1 and 100!
Enter your guess: 40
Too Low!
Enter your guess: 60
Too High!
Enter your guess: 50
Correct! You won!
Attempts: 3
Play again? (y/n): n
Best score this session: 3 attempts
```

## Testing

The program was tested using the six test cases provided.

1. Binary Search
2. First Try
3. Out of Range
4. Alphabet Inputs
5. Play Again
6. Odd Answer to Play Again

All six automated test cases completed successfully and matched the expected behavior.

## Best Strategy

The best strategy is Binary Search.

The range between 1 and 100 is divided into two halves after every guess.

By choosing the middle number each time, the search range becomes smaller.

Since the range is approximately halved after each guess, a maximum of 7 guesses is sufficient to find any number between 1 and 100.

## Conclusion

The Number Guessing Game was successfully developed and tested using C++. It handles valid and invalid inputs, provides useful hints, tracks attempts and allows repeated gameplay.