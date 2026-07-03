#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LESSONS 10
#define MAX_QUIZZES 10
#define MAX_OPTIONS 4
#define MAX_VOCAB 50
#define MAX_SPEECH 10

// ------------------- Data Structures -------------------

typedef struct {
    char username[50];
    int age;
    float progress;
} User;

typedef struct {
    int id;
    char title[100];
    char content[500];
} Lesson;

typedef struct {
    char question[200];
    char options[MAX_OPTIONS][100];
    int correctOptionIndex;
} Quiz;

typedef struct {
    char word[50];
    char meaning[100];
} Vocab;

typedef struct {
    char phrase[100];
    char expectedPronunciation[100];
} SpeechPractice;

typedef struct {
    char language[20];
    int theme; // 0: Light, 1: Dark
} Settings;

typedef struct {
    User user;
    Lesson lessons[MAX_LESSONS];
    int lessonCount;

    Quiz quizzes[MAX_QUIZZES];
    int quizCount;

    Vocab vocabulary[MAX_VOCAB];
    int vocabCount;

    SpeechPractice speechList[MAX_SPEECH];
    int speechCount;

    Settings settings;
} AppData;

// ------------------- Module Functions -------------------

// User Module
void registerUser(User* user) {
    printf("Enter username: ");
    scanf(" %[^\n]s", user->username);
    printf("Enter age: ");
    scanf("%d", &user->age);
    user->progress = 0.0;
}

// Lesson Module
void addLesson(AppData* app) {
    if (app->lessonCount >= MAX_LESSONS) return;
    Lesson* l = &app->lessons[app->lessonCount++];
    printf("Enter lesson title: ");
    scanf(" %[^\n]s", l->title);
    printf("Enter lesson content: ");
    scanf(" %[^\n]s", l->content);
    l->id = app->lessonCount;
    printf("Lesson added.\n");
}

void viewLessons(AppData* app) {
    printf("\n-- Lessons --\n");
    for (int i = 0; i < app->lessonCount; i++) {
        printf("[%d] %s\n", app->lessons[i].id, app->lessons[i].title);
    }
}

// Quiz Module
void addSampleQuizzes(AppData* app) {
    app->quizCount = 2;

    strcpy(app->quizzes[0].question, "What is the capital of France?");
    strcpy(app->quizzes[0].options[0], "Berlin");
    strcpy(app->quizzes[0].options[1], "Madrid");
    strcpy(app->quizzes[0].options[2], "Paris");
    strcpy(app->quizzes[0].options[3], "Rome");
    app->quizzes[0].correctOptionIndex = 2;

    strcpy(app->quizzes[1].question, "Translate: 'Hola'");
    strcpy(app->quizzes[1].options[0], "Hello");
    strcpy(app->quizzes[1].options[1], "Goodbye");
    strcpy(app->quizzes[1].options[2], "Thanks");
    strcpy(app->quizzes[1].options[3], "Please");
    app->quizzes[1].correctOptionIndex = 0;
}

void takeQuiz(AppData* app) {
    int score = 0;
    for (int i = 0; i < app->quizCount; i++) {
        Quiz* q = &app->quizzes[i];
        printf("\nQ%d: %s\n", i + 1, q->question);
        for (int j = 0; j < MAX_OPTIONS; j++) {
            printf("  %d. %s\n", j + 1, q->options[j]);
        }
        int choice;
        printf("Your answer: ");
        scanf("%d", &choice);
        if (choice - 1 == q->correctOptionIndex) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong. Correct: %s\n", q->options[q->correctOptionIndex]);
        }
    }
    printf("Quiz complete. Score: %d/%d\n", score, app->quizCount);
    app->user.progress += score * 2;
    if (app->user.progress > 100) app->user.progress = 100;
}

// Vocabulary Module
void addVocab(AppData* app) {
    if (app->vocabCount >= MAX_VOCAB) return;
    Vocab* v = &app->vocabulary[app->vocabCount++];
    printf("Enter word: ");
    scanf(" %[^\n]s", v->word);
    printf("Enter meaning: ");
    scanf(" %[^\n]s", v->meaning);
}

void viewVocab(AppData* app) {
    printf("\n-- Vocabulary --\n");
    for (int i = 0; i < app->vocabCount; i++) {
        printf("%d. %s - %s\n", i + 1, app->vocabulary[i].word, app->vocabulary[i].meaning);
    }
}

// Speech Practice Module (Simulated)
void addSpeechPractice(AppData* app) {
    if (app->speechCount >= MAX_SPEECH) return;
    SpeechPractice* s = &app->speechList[app->speechCount++];
    printf("Enter phrase: ");
    scanf(" %[^\n]s", s->phrase);
    printf("Enter expected pronunciation (simulated): ");
    scanf(" %[^\n]s", s->expectedPronunciation);
}

void practiceSpeech(AppData* app) {
    printf("\n-- Speech Practice --\n");
    for (int i = 0; i < app->speechCount; i++) {
        printf("Practice: %s\n", app->speechList[i].phrase);
        printf("Expected Pronunciation: %s\n", app->speechList[i].expectedPronunciation);
        printf("Simulate saying it... (press Enter)\n");
        getchar(); getchar(); // simulate pause
        printf("Great try!\n");
    }
}

// Settings Module
void updateSettings(Settings* s) {
    printf("Enter language (e.g., English): ");
    scanf(" %[^\n]s", s->language);
    printf("Choose theme (0 = Light, 1 = Dark): ");
    scanf("%d", &s->theme);
}

// ------------------- Main App Menu -------------------

void menu(AppData* app) {
    int option;
    do {
        printf("\n== Offline Language Tool ==\n");
        printf("User: %s | Progress: %.1f%%\n", app->user.username, app->user.progress);
        printf("1. Add Lesson\n");
        printf("2. View Lessons\n");
        printf("3. Take Quiz\n");
        printf("4. Add Vocabulary\n");
        printf("5. View Vocabulary\n");
        printf("6. Speech Practice\n");
        printf("7. Add Speech Practice\n");
        printf("8. Update Settings\n");
        printf("9. Exit\n");
        printf("Choose: ");
        scanf("%d", &option);

        switch (option) {
            case 1: addLesson(app); break;
            case 2: viewLessons(app); break;
            case 3: takeQuiz(app); break;
            case 4: addVocab(app); break;
            case 5: viewVocab(app); break;
            case 6: practiceSpeech(app); break;
            case 7: addSpeechPractice(app); break;
            case 8: updateSettings(&app->settings); break;
            case 9: printf("Goodbye!\n"); break;
            default: printf("Invalid option.\n"); break;
        }
    } while (option != 9);
}

// ------------------- Main Function -------------------

int main() {
    AppData app;
    app.lessonCount = 0;
    app.quizCount = 0;
    app.vocabCount = 0;
    app.speechCount = 0;
    strcpy(app.settings.language, "English");
    app.settings.theme = 0;

    registerUser(&app.user);
    addSampleQuizzes(&app);
    menu(&app);

    return 0;
}