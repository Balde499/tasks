# Solving Exercises from "How to Think Like a Computer Scientist"

## Overview
This assignment requires you to solve selected exercises from *How to Think Like a Computer Scientist: Learning with Python 3* (3rd Edition) by Jeffrey Elkner, Allen B. Downey, and Chris Meyers [Book](https://app.readthedocs.org/projects/howtothink/downloads/pdf/latest/). The exercises are drawn from:

- **Chapter 7.10 (File I/O Exercises)**
- **Chapter 8.10 (Modules Exercises)**
- **Chapter 10.9 (Recursion Exercise)**
- **Entire Chapter 11 (Classes and Objects – All Exercises)**
- **Appendix H (Plotting Data with Matplotlib Exercises)**

Your solutions must be implemented in Python 3 and demonstrate correct functionality, including test cases where appropriate (e.g., using `assert` statements or `print` outputs for verification). Follow good programming practices: include comments, docstrings, and modular code.

## Repository Structure
Create a folder on your branch in the group repository named `htcs-exercises` (or similar) to submit your work. Organize it as follows:

- **chpX folders**: These contain the "source files" extracted or copied from the book for the relevant chapter. For each chapter:
  - Copy any example code snippets from the PDF into `.py` files (e.g., `file_io_examples.py` for Chapter 7).
  - If no code examples exist, create a `README.md` in the folder summarizing key concepts from the chapter.
- **htcs_chX folders**: These are for *your solutions*. For each exercise:
  - Create a separate `.py` file named `exercise_X.py` (e.g., `exercise_1.py` for the first exercise in a chapter).
  - Include a `README.md` in the folder listing all exercises solved, with brief descriptions of your approach and any test outputs.
  - Commit incrementally with descriptive messages (e.g., "Solved Chapter 7 Exercise 1: Reverse file lines").

Example structure:
```
htcs-exercises/
├── chp7/                  # Source files for Chapter 7
│   ├── file_io_examples.py  # Copied examples from book
│   └── README.md           # Key concepts summary
├── htcs_ch7/               # Your solutions for Chapter 7 exercises
│   ├── exercise_1.py       # Solution to Exercise 1
│   ├── exercise_2.py       # Solution to Exercise 2
│   ├── ...
│   └── README.md           # Exercise list and notes
├── chp8/                  # Source files for Chapter 8
│   └── ...
├── htcs_ch8/              # Your solutions for Chapter 8
│   └── ...
├── chp10/                 # Source files for Chapter 10 (Recursion)
│   └── ...
├── htcs_ch10/             # Your solutions for Chapter 10.9
│   └── ...
├── chp11/                 # Source files for Chapter 11 (combine all subsections)
│   ├── point_class.py     # Examples from 11.1, etc.
│   └── README.md
├── htcs_ch11/             # Your solutions for all Chapter 11 exercises
│   ├── exercise_1_1.py    # 11.1 Exercise 1 (use subfolder numbering if needed)
│   └── ...
└── appendix_h/            # Source files for Appendix H (e.g., matplotlib setup)
    └── plotting_examples.py
└── htcs_appendix_h/       # Your solutions for Appendix H
    ├── exercise_1.py
    └── ...
```

- **Submission**: Push your repo to GitHub and submit the link via [your course platform]. Tag your final commit as `v1.0-complete`.
- **Requirements**: Use Python 3.12+ (no external libs beyond standard library, except `matplotlib` and `turtle` for Appendix H). Ensure code runs without errors. Total exercises: ~35 (detailed below).

## Exercises to Solve
Below are the verbatim exercises, grouped by section. Solve them in order. Reference the book PDF for full context (e.g., class definitions).

### Chapter 7.10: File I/O
| # | Exercise Text |
|---|---------------|
| 1 | Read a file and write a new file with the **lines reversed** (first line becomes last). |
| 2 | Read a file and print only lines containing the substring **“snake”**. |
| 3 | Read a text file; produce a new file where each line is prefixed with a **four-digit line number** (right-aligned) followed by a space. Use your own Python program as test data. |
| 4 | Undo the previous exercise: read a numbered file and write an unnumbered version. |
| 5 | Given a dictionary (presumably from an earlier exercise), convert some words to **1337sp34k** and write them to a file. |

### Chapter 8.10: Modules
| # | Exercise Text |
|---|---------------|
| 1 | Explore the **calendar** module: <br> a. Run `calendar.TextCalendar().pryear(2012)`. <br> b. Change the week start to **Thursday**. <br> c. Print only the month of your birthday this year. <br> d. Try `LocaleTextCalendar` with different languages. <br> e. Investigate `calendar.isleap`. |
| 2 | Explore the **math** module: count functions, explain `ceil`/`floor`, compare to your own `sqrt`, note the two math constants. |
| 3 | Investigate the **copy** module; explain `deepcopy` and where it would be useful. |
| 4 | Create two modules `mymodule1.py` and `mymodule2.py` with `myage` and `year`. Write `namespace_test.py` that imports both and prints whether `myage` and `year` differ by the same amount. |
| 5 | Add `__name__` prints to all three files. Observe behaviour when a module is imported vs. run directly. Add a guard `if __name__ == "__main__": …` and note when the block runs. |
| 6 | In the interpreter run `import this` and summarize Tim Peters’ advice on namespaces. |

### Chapter 10.9: Recursion
| # | Exercise Text |
|---|---------------|
| 1 | Use `help` to learn about `sys.getrecursionlimit` / `setrecursionlimit`. Write experiments similar to `infinite_recursion.py`. |

### Chapter 11: Classes and Objects (All Exercises)
#### 11.1: Classes and Objects — the Basics
| # | Exercise Text |
|---|---------------|
| 1 | Rewrite the distance function from the chapter titled *Fruitful functions* so that it takes two `Point`s as parameters instead of four numbers. |
| 2 | Add a method `reflect_x` to `Point` which returns a new `Point`, one which is the reflection of the point about the x-axis. For example, `Point(3, 5).reflect_x()` is `(3, -5)`. |
| 3 | Add a method `slope_from_origin` which returns the slope of the line joining the origin to the point. For example, `>>> Point(4, 10).slope_from_origin()` `2.5` What cases will cause this method to fail? |
| 4 | The equation of a straight line is “y = ax + b” (or “y = mx + c”). The coefficients a and b completely describe the line. Write a method in the `Point` class so that if a point instance is given another point, it will compute the equation of the straight line joining the two points. It must return the two coefficients as a tuple of two values. For example, `>>> print(Point(4, 11).get_line_to(Point(6, 15)))` `(2, 3)` This tells us that the equation of the line joining the two points is “y = 2x + 3”. When will this method fail? |
| 5 | Given four points that fall on the circumference of a circle, find the midpoint of the circle. When will this function fail? *Hint:* You must know how to solve the geometry problem before you think of going anywhere near programming. You cannot program a solution to a problem if you don’t understand what you want the computer to do! |
| 6 | Create a new class, `SMS_store`. The class will instantiate `SMS_store` objects, similar to an inbox or outbox on a cellphone: `my_inbox = SMS_store()` This store can hold multiple SMS messages (i.e. its internal state will just be a list of messages). Each message will be represented as a tuple: `(has_been_viewed, from_number, time_arrived, text_of_SMS)` The inbox object should provide these methods: • `my_inbox.add_new_arrival(from_number, time_arrived, text_of_SMS)` – Makes a new SMS tuple, inserts it after other messages in the store. When creating this message, its `has_been_viewed` status is set to `False`. • `my_inbox.message_count()` – Returns the number of SMS messages in `my_inbox`. • `my_inbox.get_unread_indexes()` – Returns a list of indexes of all not-yet-viewed SMS messages. • `my_inbox.get_message(i)` – Return `(from_number, time_arrived, text_of_sms)` for message[i]. Also change its state to “has been viewed”. If there is no message at position i, return `None`. • `my_inbox.delete(i)` – Delete the message at index i. • `my_inbox.clear()` – Delete all messages from inbox. Write the class, create a message-store object, write tests for these methods, and implement the methods. |

#### 11.2.6: Exercises
| # | Exercise Text |
|---|---------------|
| 1 | Add a method `area` to the `Rectangle` class that returns the area of any instance: `r = Rectangle(Point(0, 0), 10, 5)` `test(r.area() == 50)` |
| 2 | Write a `perimeter` method in the `Rectangle` class so that we can find the perimeter of any rectangle instance: `r = Rectangle(Point(0, 0), 10, 5)` `test(r.perimeter() == 30)` |
| 3 | Write a `flip` method in the `Rectangle` class that swaps the width and the height of any rectangle instance: `r = Rectangle(Point(100, 50), 10, 5)` `test(r.width == 10 and r.height == 5)` `r.flip()` `test(r.width == 5 and r.height == 10)` |
| 4 | Write a new method in the `Rectangle` class to test if a `Point` falls within the rectangle. For this exercise, assume that a rectangle at (0,0) with width 10 and height 5 has open upper bounds on the width and height, i.e. it stretches in the x direction from [0 to 10), where 0 is included but 10 is excluded, and from [0 to 5) in the y direction. So it does not contain the point (10, 2). These tests should pass: `r = Rectangle(Point(0, 0), 10, 5)` `test(r.contains(Point(0, 0)))` `test(r.contains(Point(3, 3)))` `test(not r.contains(Point(3, 7)))` `test(not r.contains(Point(3, 5)))` `test(r.contains(Point(3, 4.99999)))` `test(not r.contains(Point(-3, -3)))` |
| 5 | In games, we often put a rectangular “bounding box” around our sprites. (A sprite is an object that can move about in the game, as we will see shortly.) We can then do collision detection between, say, bombs and spaceships, by comparing whether their rectangles overlap anywhere. Write a function to determine whether two rectangles collide. Hint: this might be quite a tough exercise! Think carefully about all the cases before you code. |

#### 11.3.11: Exercises (MyTime)
| # | Exercise Text |
|---|---------------|
| 1 | Write a Boolean function `between` that takes two `MyTime` objects, `t1` and `t2`, as arguments, and returns `True` if the invoking object falls between the two times. Assume `t1 <= t2`, and make the test closed at the lower bound and open at the upper bound, i.e. return `True` if `t1 <= obj < t2`. |
| 2 | Turn the above function into a method in the `MyTime` class. |
| 3 | Overload the necessary operator(s) so that instead of having to write `if t1.after(t2): ...` we can use the more convenient `if t1 > t2: ...` |
| 4 | Rewrite `increment` as a method that uses our “Aha” insight. |
| 5 | Create some test cases for the `increment` method. Consider specifically the case where the number of seconds to add to the time is negative. Fix up `increment` so that it handles this case if it does not do so already. (You may assume that you will never subtract more seconds than are in the time object.) |
| 6 | Can physical time be negative, or must time always move in the forward direction? Some serious physicists think this is not such a dumb question. See what you can find on the Internet about this. |

#### 11.4.10: Exercises (Collections of Objects)
| # | Exercise Text |
|---|---------------|
| 1 | Modify `cmp` so that Aces are ranked higher than Kings. |

#### 11.5.9: Exercises (Inheritance)
| # | Exercise Text |
|---|---------------|
| 1 | Add a method, `print_hands`, to the `OldMaidGame` class which traverses `self.hands` and prints each hand. |
| 2 | Define a new kind of Turtle, `TurtleGTX`, that comes with some extra features: it can jump forward a given distance, and it has an odometer that keeps track of how far the turtle has travelled since it came off the production line. (The parent class has a number of synonyms like `fd`, `forward`, `back`, `backward`, and `bk`: for this exercise, just focus on putting this functionality into the `forward` method.) Think carefully about how to count the distance if the turtle is asked to move forward by a negative amount. (We would not want to buy a second-hand turtle whose odometer reading was faked because its previous owner drove it backwards around the block too often. Try this in a car near you, and see if the car’s odometer counts up or down when you reverse.) |
| 3 | After travelling some random distance, your turtle should break down with a flat tyre. After this happens, raise an exception whenever `forward` is called. Also provide a `change_tyre` method that can fix the flat. |

### Appendix H: Plotting Data with Matplotlib (H.6 Exercises)
| # | Exercise Text |
|---|---------------|
| 1 | Plot a dashed line. |
| 2 | Search the matplotlib documentation, and plot a line with plotmarkers on all its datapoints. You can do this with just one call to `plt.plot`. |

## Grading Rubric
- **Completeness (40%)**: All exercises solved and present in correct folders.
- **Correctness (30%)**: Code runs without errors; tests pass.
- **Structure & Documentation (20%)**: Proper repo organization, comments, READMEs.
- **Style & Insight (10%)**: Clean code; extra explanations where helpful (e.g., for open-ended questions).
