# 🧮 Math Quiz Game (C++)

<div align="center">

```
 				__  __       _   _        ___        _
				|  \/  | __ _| |_| |__    / _ \ _   _(_)____
				| |\/| |/ _` | __| '_ \  | | | | | | | |_  /
				| |  | | (_| | |_| | | | | |_| | |_| | |/ /
				|_|  |_|\__,_|\__|_| |_|  \__\_\\__,_|_/___|
```

</div>

A fun console-based math quiz game written in C++. Pick how many questions you want,
choose a difficulty level and an operation type, then test your mental math skills.
Your final result is shown at the end with a full summary.

```
Questions[1/3]
 347
*
 82
______
```

And at the end:

```
			_____________________________________________________
					Final result is PASS :-)
			_____________________________________________________
			number of Questions :3
 			Questions LeveL :Medium
			Optype :mix
			Number of Right :2
			Number of wronng :1
			_____________________________________________________

Do you want to play again?(y/n)
```

## ✨ Features

- 🎯 **Custom number of questions**: you decide how long the game is
- 📊 **4 difficulty levels**
  - Easy: numbers from 1 to 100
  - Medium: numbers from 100 to 500
  - Hard: numbers from 500 to 1000
  - Mix: random difficulty for every question
- ➕➖✖️➗ **5 operation types**: Addition, Subtraction, Multiplication, Division, or Mix
- 🎨 **Color feedback**: the console turns green for a right answer and red for a wrong one
- 🏁 **Final summary**: number of questions, level, operation type, right and wrong answers, and a PASS/FAIL result
- 🔁 **Play again** without restarting the program

## 🚀 Getting Started

### Requirements

- A C++ compiler (g++, MinGW, or MSVC)
- **Windows** (the game uses `system("cls")` and `system("color ...")`)

### Compile

```bash
g++ main.cpp -o mathquiz
```

### Run

```bash
mathquiz.exe
```

## 🎮 How to Play

1. Enter the number of questions.
2. Choose the level:
   - `1` Easy
   - `2` Medium
   - `3` Hard
   - `4` Mix
3. Choose the operator:
   - `1` Add
   - `2` Sub
   - `3` Mul
   - `4` Div
   - `5` Mix
4. Answer each question by typing the result and pressing Enter.
5. See your final result, then choose `y` to play again or `n` to quit.

> 💡 Division is integer division, so type only the whole-number part of the result (e.g. `7 / 2 = 3`).

## 🧱 Code Structure

| Part | Description |
|------|-------------|
| `enum Operators` | Add, Sub, Mul, Div, Mix |
| `enum level` | Easy, Med, Hard, Mix |
| `struct answer` | Keeps track of right and wrong answers |
| `readNumberOfQuestions()` / `readQuestionsLevel()` / `readOperatorType()` | Read the player's settings |
| `randomnumber()` | Generates a random number in a range |
| `calculate()` | Computes the correct answer |
| `printQuestionResult()` | Checks the answer and shows feedback |
| `Operationalcalculate()` | Runs the main question loop |
| `TheEndgame()` | Prints the final results |
| `askuseragen()` | Asks if the player wants another round |

## 🛠️ Ideas for Improvement

- Make it cross-platform (replace `system("cls")` / `system("color")` with ANSI escape codes)
- Add a timer for each question
- Save a high-score table to a file
- Avoid division with remainders (generate only exact divisions)

## 📄 License

Free to use and modify for learning purposes.

---

Made with ❤️ and C++
