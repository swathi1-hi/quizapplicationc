# 📚 Offline Language Learning Tool (C)

A simple **console-based Offline Language Learning Tool** developed in **C**. This application helps users improve their language skills through lessons, quizzes, vocabulary practice, speech practice simulation, and personalized settings—all without requiring an internet connection.

---

## 🚀 Features

* 👤 User Registration

  * Register with username and age
  * Tracks learning progress

* 📖 Lesson Management

  * Add new lessons
  * View available lessons

* 📝 Quiz Module

  * Multiple-choice quizzes
  * Instant feedback
  * Automatic score calculation
  * Progress tracking

* 📚 Vocabulary Builder

  * Add new vocabulary words
  * Store meanings
  * View saved vocabulary

* 🎤 Speech Practice (Simulation)

  * Add pronunciation phrases
  * Practice speaking (simulated)
  * Display expected pronunciation

* ⚙️ Settings

  * Change preferred language
  * Switch between Light and Dark themes (console simulation)

---

## 🛠️ Technologies Used

* Programming Language: C
* Standard Libraries:

  * stdio.h
  * stdlib.h
  * string.h

---

## 📂 Project Structure

```
Offline-Language-Learning-Tool/
│
├── main.c          # Complete source code
└── README.md       # Project documentation
```

---

## ▶️ How to Run

### Compile

Using GCC:

```bash
gcc main.c -o language_tool
```

### Execute

**Windows**

```bash
language_tool.exe
```

**Linux / macOS**

```bash
./language_tool
```

---

## 📋 Menu Options

```
1. Add Lesson
2. View Lessons
3. Take Quiz
4. Add Vocabulary
5. View Vocabulary
6. Speech Practice
7. Add Speech Practice
8. Update Settings
9. Exit
```

---

## 📊 Data Structures Used

The project uses structures to organize data efficiently.

* User
* Lesson
* Quiz
* Vocabulary
* SpeechPractice
* Settings
* AppData

---

## 💡 Concepts Demonstrated

* Structures
* Arrays
* Functions
* Menu-driven programming
* User input handling
* String manipulation
* Modular programming
* Progress tracking

---

## 📸 Sample Output

```
== Offline Language Tool ==

User: John
Progress: 20.0%

1. Add Lesson
2. View Lessons
3. Take Quiz
4. Add Vocabulary
5. View Vocabulary
6. Speech Practice
7. Add Speech Practice
8. Update Settings
9. Exit

Choose:
```

---

## 🔮 Future Enhancements

* File handling for permanent data storage
* User login and authentication
* Admin panel
* Randomized quizzes
* Timed quiz mode
* Pronunciation evaluation using speech recognition
* Flashcards
* Learning statistics and reports
* Progress history
* Graphical User Interface (GUI)

---

## 🎯 Learning Objectives

This project demonstrates how to build a modular, menu-driven application in C while implementing multiple language learning features within a single program.

---

## 📄 License

This project is intended for educational and academic purposes. You are free to modify and extend it for learning and personal use.

---

## 👩‍💻 Author

Developed as a C programming project for practicing data structures, modular programming, and console application development.
