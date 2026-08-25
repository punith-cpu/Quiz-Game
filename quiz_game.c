#include <stdio.h>

// Structure to store a single quiz question
typedef struct {
    char question[256];
    char options[4][100];
    int correctAnswer; // 0 for A, 1 for B, 2 for C, 3 for D
} QuizQuestion;

// Function to ask a single question and check the answer
int askQuestion(QuizQuestion q) {
    int answer;
    // Print the question and options
    printf("%s\n", q.question);
    printf("A. %s\n", q.options[0]);
    printf("B. %s\n", q.options[1]);
    printf("C. %s\n", q.options[2]);
    printf("D. %s\n", q.options[3]);

    printf("Enter your answer (0 for A, 1 for B, 2 for C, 3 for D): ");
    scanf("%d", &answer);

    // Check if the answer is correct
    if (answer == q.correctAnswer) {
        printf("Correct!\n");
        return 1;  // Correct answer
    } else {
        printf("Incorrect. The correct answer was %c.\n", 'A' + q.correctAnswer);
        return 0;  // Incorrect answer
    }
}

int main() {
    // Create an array of quiz questions
    QuizQuestion questions[] = {
        {
            "What is the capital of France?",
            {"Berlin", "Madrid", "Paris", "Rome"},
            2
        },
        {
            "Which planet is known as the Red Planet?",
            {"Earth", "Mars", "Venus", "Jupiter"},
            1
        },
        {
            "Which programming language is used to build this game?",
            {"Python", "C", "Java", "JavaScript"},
            1
        },
        {
            "What is the largest ocean on Earth?",
            {"Atlantic", "Indian", "Arctic", "Pacific"},
            3
        },
        {
            "Who developed the theory of relativity?",
            {"Isaac Newton", "Albert Einstein", "Galileo Galilei", "Nikola Tesla"},
            1
        }
    };

    int score = 0;
    int numQuestions = sizeof(questions) / sizeof(questions[0]);

    // Greet the player
    printf("Welcome to the Quiz Game!\n");
    printf("Answer the following questions.\n");

    // Loop through each question
    for (int i = 0; i < numQuestions; i++) {
        score += askQuestion(questions[i]);
    }

    // Display the final score
    printf("\nYour final score is: %d out of %d\n", score, numQuestions);
    if (score == numQuestions) {
        printf("Excellent! You answered all questions correctly.\n");
    } else if (score >= numQuestions / 2) {
        printf("Good job! You answered more than half correctly.\n");
    } else {
        printf("Better luck next time!\n");
    }

    return 0;
}
