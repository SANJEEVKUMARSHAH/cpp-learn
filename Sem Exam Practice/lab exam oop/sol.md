---
title: "COMP116 — Object Oriented Programming Lab"
subtitle: "Complete Solution Manual (Labs 1–7)"
author: "Exam Reference Manual — For Study Purposes Only"
date: \today
geometry: margin=1in
fontsize: 11pt
mainfont: "DejaVu Serif"
monofont: "DejaVu Sans Mono"
toc: true
toc-depth: 2
colorlinks: true
linkcolor: blue
---

\newpage

# How to Use This Manual

This manual covers all seven labs of your COMP116 OOP course. Every question follows the
same structure: **Question → Concepts Used → Algorithm → Complete Program → Code
Explanation → Expected Output → Viva Questions → Common Mistakes → Exam Tips**.

Read the *Concepts Used* box first to refresh your memory, then trace through the code
before checking the explanation. A **Last Minute Revision** section is included at the
end with all syntax cheat-sheets.

\newpage

# Lab 1 — Basics: Functions, References, Pointers, Arrays, Namespaces

## Question 1

**Write a program that takes two integers from the user and prints the following: Sum of
the two numbers, Product of the two numbers.**

### Concept Used

- Variables and data types
- Standard input/output (`cin`, `cout`)
- Basic arithmetic operators

### Algorithm

1. Declare two integer variables.
2. Read both values from the user using `cin`.
3. Compute the sum by adding the two numbers.
4. Compute the product by multiplying the two numbers.
5. Print both results using `cout`.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

int main() {
    int num1, num2;

    // Take input from user
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    // Calculate sum and product
    int sum = num1 + num2;
    int product = num1 * num2;

    // Print the results
    cout << "Sum = " << sum << endl;
    cout << "Product = " << product << endl;

    return 0;
}
```

### Code Explanation

- `cin >> num1;` reads a value typed by the user and stores it in `num1`.
- `sum = num1 + num2;` and `product = num1 * num2;` perform the required arithmetic.
- `cout` is used to display the final results with a label for clarity.

### Expected Output

```
Enter first number: 10
Enter second number: 20
Sum = 30
Product = 200
```

### Viva Questions

1. **What is the difference between `cin` and `cout`?**
   `cin` reads input from the keyboard; `cout` writes output to the screen.
2. **What header file is needed for input/output?**
   `<iostream>`.
3. **What does `using namespace std;` do?**
   It lets us use names like `cout`, `cin`, `endl` without writing `std::` before them.
4. **What is `endl` used for?**
   It inserts a newline and flushes the output buffer.
5. **What is the return type of `main()` and why?**
   `int`, because it returns a status code to the operating system (0 = success).

### Common Mistakes

- Forgetting to include `<iostream>`.
- Using `=` instead of `>>` while reading input.
- Not declaring variables before use.
- Forgetting `return 0;` at the end of `main()`.

### Exam Tips

- Always label your output (e.g., `Sum = `) — examiners check for readability.
- Keep variable names meaningful (`num1`, `num2` instead of `a`, `b`).
- Double-check the data type matches the expected input.

\newpage

## Question 2

**Write a function to swap two numbers (using references).**

### Concept Used

- Function definition and call
- Pass by reference (`&`)
- Call by value vs call by reference

### Algorithm

1. Define a function `swap` that takes two integer references as parameters.
2. Inside the function, use a temporary variable to hold one value.
3. Assign the second value into the first, and the temporary value into the second.
4. Call the function from `main()` by passing the two variables directly.
5. Print the values before and after calling the function.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

// Function to swap two numbers using references
void swapNumbers(int &x, int &y) {
    int temp = x;   // store x temporarily
    x = y;          // put y's value into x
    y = temp;       // put stored value into y
}

int main() {
    int a, b;

    cout << "Enter value of a: ";
    cin >> a;
    cout << "Enter value of b: ";
    cin >> b;

    cout << "Before swap: a = " << a << ", b = " << b << endl;

    swapNumbers(a, b);   // no need to pass address, reference handles it

    cout << "After swap: a = " << a << ", b = " << b << endl;

    return 0;
}
```

### Code Explanation

- `int &x` and `int &y` are references — they are aliases for `a` and `b`, so any change
  made to `x` and `y` directly changes `a` and `b`.
- Because references are used, we do **not** need to return anything; the swap happens
  directly on the original variables.
- `temp` is used to avoid losing the original value of `x` while swapping.

### Expected Output

```
Enter value of a: 5
Enter value of b: 9
Before swap: a = 5, b = 9
After swap: a = 9, b = 5
```

### Viva Questions

1. **What is a reference variable?**
   An alias (another name) for an already existing variable.
2. **How is pass-by-reference different from pass-by-value?**
   In pass-by-value a copy is passed, so changes don't affect the original; in
   pass-by-reference the original variable itself is modified.
3. **Can a reference be null or reassigned to refer to another variable?**
   No, a reference must be initialized when declared and cannot later refer to a
   different variable.
4. **Why don't we need pointers for this program?**
   References automatically handle the "address" internally, giving simpler syntax than
   pointers while still allowing modification of the caller's variables.
5. **What would happen if `swapNumbers` used pass-by-value instead?**
   The values would swap only inside the function; `a` and `b` in `main()` would remain
   unchanged.

### Common Mistakes

- Forgetting the `&` symbol, which silently switches to pass-by-value.
- Trying to reference a literal, e.g., `swapNumbers(5, 6)` (not allowed).
- Not initializing the temporary variable properly.

### Exam Tips

- References are declared using `&` right after the type, e.g., `int &x`.
- Say clearly in viva: "reference = another name for the same memory location."
- Mention that references make function calls cleaner than pointers for simple swaps.

\newpage

## Question 3

**Try this out and explain the output.**

```cpp
#include <iostream>
int main() {
   int a = 10;
   int* ptr = &a;
   std::cout << "ptr = " << ptr << std::endl;
   std::cout << "&ptr = " << &ptr << std::endl;
   std::cout << "&a = " << &a << std::endl;
   std::cout << "a = " << a << std::endl;
   std::cout << "*ptr = " << *ptr << std::endl;

   *ptr = 20;
   std::cout << "a = " << a << std::endl;
}
```

### Concept Used

- Pointers
- Address-of operator (`&`)
- Dereference operator (`*`)

### Algorithm

1. `a` is a normal integer variable holding the value 10.
2. `ptr` is a pointer variable that stores the **address** of `a`.
3. Printing `ptr` shows the address stored inside it (which is the address of `a`).
4. Printing `&ptr` shows the address of the pointer variable itself (a different memory
   location, since `ptr` is also a variable).
5. Printing `*ptr` dereferences the pointer, giving the value stored at that address
   (i.e., the value of `a`).
6. `*ptr = 20;` changes the value at the address `ptr` points to — which is `a` — so `a`
   becomes 20.

### Code Explanation

- `int* ptr = &a;` declares a pointer and initializes it with the address of `a` using
  the address-of operator `&`.
- `ptr` and `&a` print the **same value** because `ptr` stores the address of `a`.
- `&ptr` prints a **different** address because the pointer variable itself is stored
  somewhere else in memory.
- `*ptr = 20;` writes through the pointer, so it modifies `a` directly — this is why the
  final `a` becomes `20`.

### Expected Output

```
ptr = 0x7ffe1234abcd
&ptr = 0x7ffe1234abd4
&a = 0x7ffe1234abcd
a = 10
*ptr = 10
a = 20
```

*(Actual hexadecimal addresses will differ each time the program runs — only the
relationships between them stay the same: `ptr == &a`, and `&ptr` is a different
address.)*

### Viva Questions

1. **What does `int* ptr` mean?**
   `ptr` is a pointer variable that can store the address of an `int`.
2. **Why is `ptr` equal to `&a`?**
   Because `ptr` was initialized to hold the address of `a`.
3. **What is the difference between `ptr` and `*ptr`?**
   `ptr` is the address stored in the pointer; `*ptr` is the value at that address.
4. **Why does `&ptr` give a different address than `ptr`?**
   `&ptr` is the address of the pointer variable itself, which is a separate memory
   location from `a`.
5. **What happens if we dereference an uninitialized pointer?**
   It leads to undefined behavior (may crash) because it points to a random/unknown
   memory location.

### Common Mistakes

- Confusing `ptr` (address) with `*ptr` (value).
- Forgetting to initialize a pointer before dereferencing it.
- Assuming addresses printed will always be the same on every run.

### Exam Tips

- Draw a small memory diagram in the exam if asked — it helps explain pointer questions.
- Remember: `&` = "address of", `*` = "value at address" (dereference).
- Practice explaining this exact program out loud; it is a very common viva question.

\newpage

## Question 4

**Write a program to input 10 double-precision floating-point numbers from the user,
store them in an array, and then compute mean and standard deviation of the array.**

### Concept Used

- Arrays
- Functions
- Loops
- Mathematical formulas (mean, standard deviation)

### Algorithm

1. Declare an array of 10 `double` values.
2. Read 10 numbers from the user into the array using a loop.
3. Compute the mean = (sum of all elements) / 10.
4. Compute the variance = average of (each element − mean)² .
5. Compute standard deviation = square root of variance.
6. Print the mean and standard deviation.

### Complete C++ Program

```cpp
#include <iostream>
#include <cmath>   // for sqrt()
using namespace std;

const int SIZE = 10;

// Function to calculate mean of the array
double calculateMean(double arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum / n;
}

// Function to calculate standard deviation of the array
double calculateStdDev(double arr[], int n, double mean) {
    double sumSquaredDiff = 0;
    for (int i = 0; i < n; i++) {
        sumSquaredDiff += (arr[i] - mean) * (arr[i] - mean);
    }
    double variance = sumSquaredDiff / n;
    return sqrt(variance);
}

int main() {
    double numbers[SIZE];

    // Input 10 numbers from user
    cout << "Enter 10 double values:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> numbers[i];
    }

    double mean = calculateMean(numbers, SIZE);
    double stdDev = calculateStdDev(numbers, SIZE, mean);

    cout << "Mean = " << mean << endl;
    cout << "Standard Deviation = " << stdDev << endl;

    return 0;
}
```

### Code Explanation

- `double numbers[SIZE];` declares an array that can hold 10 double values.
- `calculateMean()` loops through the array, adds all values, and divides by `n` to get
  the average.
- `calculateStdDev()` loops through the array again, adds up the squared difference of
  each element from the mean, divides by `n` to get variance, then takes the square root.
- `sqrt()` from `<cmath>` is used to calculate the square root for standard deviation.

### Expected Output

```
Enter 10 double values:
Value 1: 2
Value 2: 4
Value 3: 4
Value 4: 4
Value 5: 5
Value 6: 5
Value 7: 7
Value 8: 9
Value 9: 8
Value 10: 6
Mean = 5.4
Standard Deviation = 2
```

### Viva Questions

1. **What is the formula for standard deviation?**
   Square root of the average of squared differences from the mean.
2. **Why do we pass the array to a function instead of copying it?**
   In C++, arrays passed to a function decay to a pointer, so the function directly
   accesses the original array without making a copy — this is efficient.
3. **Why is `<cmath>` included?**
   It provides the `sqrt()` function needed for standard deviation.
4. **What is variance?**
   The average of the squared differences between each value and the mean.
5. **What would happen if we used population vs sample standard deviation?**
   Population divides by `n`; sample divides by `n-1`. This program uses population
   standard deviation.

### Common Mistakes

- Dividing by the wrong count (using `SIZE-1` when population formula needs `SIZE`).
- Forgetting to compute the mean **before** the standard deviation.
- Not including `<cmath>` for `sqrt()`.
- Mixing `int` and `double` causing integer division bugs.

### Exam Tips

- Always compute the mean first — standard deviation depends on it.
- Use meaningful function names like `calculateMean`, `calculateStdDev`.
- Mention time complexity if asked: O(n) for each pass through the array.

\newpage

## Question 5

**Write a program to calculate the volume and surface area of a cube, a cylinder and a
pyramid using function overloading. Define all the functions related to volume in
namespace `ns1` and those of surface area in namespace `ns2`.**

### Concept Used

- Function overloading
- Namespaces
- Mathematical formulas for solids

### Algorithm

1. Create namespace `ns1` containing three overloaded `volume()` functions — one each
   for cube, cylinder, and pyramid (differentiated by parameter list).
2. Create namespace `ns2` containing three overloaded `surfaceArea()` functions similarly.
3. In `main()`, take the required inputs (side, radius/height, base/height) for each
   shape.
4. Call the appropriate overloaded function from each namespace using the scope
   resolution operator (`ns1::`, `ns2::`).
5. Print all results.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

const double PI = 3.14159;

// Namespace for all volume-related functions
namespace ns1 {
    // Volume of cube
    double volume(double side) {
        return side * side * side;
    }
    // Volume of cylinder
    double volume(double radius, double height) {
        return PI * radius * radius * height;
    }
    // Volume of pyramid (square base)
    double volume(double baseSide, double height, bool isPyramid) {
        return (baseSide * baseSide * height) / 3;
    }
}

// Namespace for all surface area related functions
namespace ns2 {
    // Surface area of cube
    double surfaceArea(double side) {
        return 6 * side * side;
    }
    // Surface area of cylinder
    double surfaceArea(double radius, double height) {
        return 2 * PI * radius * (radius + height);
    }
    // Surface area of pyramid (square base, slant height given)
    double surfaceArea(double baseSide, double slantHeight, bool isPyramid) {
        return (baseSide * baseSide) + (2 * baseSide * slantHeight);
    }
}

int main() {
    double side, radius, height, baseSide, pyramidHeight, slantHeight;

    // Cube
    cout << "Enter side of cube: ";
    cin >> side;
    cout << "Cube Volume = " << ns1::volume(side) << endl;
    cout << "Cube Surface Area = " << ns2::surfaceArea(side) << endl;

    // Cylinder
    cout << "Enter radius and height of cylinder: ";
    cin >> radius >> height;
    cout << "Cylinder Volume = " << ns1::volume(radius, height) << endl;
    cout << "Cylinder Surface Area = " << ns2::surfaceArea(radius, height) << endl;

    // Pyramid
    cout << "Enter base side, height and slant height of pyramid: ";
    cin >> baseSide >> pyramidHeight >> slantHeight;
    cout << "Pyramid Volume = " << ns1::volume(baseSide, pyramidHeight, true) << endl;
    cout << "Pyramid Surface Area = "
         << ns2::surfaceArea(baseSide, slantHeight, true) << endl;

    return 0;
}
```

### Code Explanation

- `namespace ns1 { ... }` groups all volume functions together so their names don't
  clash with functions elsewhere.
- The three `volume()` functions have **different parameter lists** (one, two, or three
  parameters) — this is function overloading; the compiler picks the right one based on
  the arguments used at the call site.
- The extra `bool isPyramid` parameter for the pyramid's volume/surface area is only
  used to give the function a distinct signature from the cylinder version (which also
  takes two doubles).
- `ns1::volume(side)` calls the version of `volume` defined inside `ns1` using the scope
  resolution operator `::`.

### Expected Output

```
Enter side of cube: 3
Cube Volume = 27
Cube Surface Area = 54
Enter radius and height of cylinder: 2 5
Cylinder Volume = 62.8318
Cylinder Surface Area = 87.9645
Enter base side, height and slant height of pyramid: 4 6 5
Pyramid Volume = 32
Pyramid Surface Area = 56
```

### Viva Questions

1. **What is function overloading?**
   Defining multiple functions with the same name but different parameter lists
   (number/type of parameters).
2. **What is a namespace and why use it?**
   A namespace groups related names together to avoid naming conflicts across a large
   program.
3. **How does the compiler choose which overloaded function to call?**
   By matching the number and types of arguments passed at the call site.
4. **Can two functions differ only in return type for overloading?**
   No, overloading must differ in the parameter list, not just return type.
5. **How do you access a function inside a namespace?**
   Using the scope resolution operator, e.g., `ns1::volume(x)`.

### Common Mistakes

- Making two overloaded functions with identical parameter lists (compile error).
- Forgetting the `::` operator when calling a namespaced function.
- Mixing up which formulas belong to volume vs surface area.

### Exam Tips

- List each overloaded signature clearly when asked in viva.
- Remember `PI` should be declared once, outside the namespaces, so both can use it.
- Practice writing volume/surface-area formulas for cube, cylinder, cone, and pyramid —
  examiners often swap the shapes.

\newpage

# Lab 2 — Classes and Objects

## Question 1

**Implement a class called `Student`** with data members: name, and an array of IDs of
borrowed books; and member functions: `getName()`, `setName(string)`, `issueBook(long)`,
`getIssuedBooks()`.

### Concept Used

- Class and object
- Data members and member functions
- Encapsulation (private data, public interface)
- Arrays as class members

### Algorithm

1. Declare a class `Student` with private data members: `name` (string), `bookIDs[]`
   (array of long), and `bookCount` (to track how many books are issued).
2. Write `setName()` and `getName()` to set/get the student's name.
3. Write `issueBook(long id)` to add a new book ID into the array (if space available).
4. Write `getIssuedBooks()` to display/return all issued book IDs.
5. Test everything in `main()` by creating a `Student` object.

### Complete C++ Program

```cpp
#include <iostream>
#include <string>
using namespace std;

const int MAX_BOOKS = 5;

class Student {
private:
    string name;
    long bookIDs[MAX_BOOKS];   // array to store borrowed book IDs
    int bookCount;             // how many books currently issued

public:
    // Constructor initializes values
    Student() {
        name = "";
        bookCount = 0;
    }

    // Sets the name of the student
    void setName(string studentName) {
        name = studentName;
    }

    // Returns the name of the student
    string getName() {
        return name;
    }

    // Adds a new borrowed book ID to the array
    void issueBook(long bookID) {
        if (bookCount < MAX_BOOKS) {
            bookIDs[bookCount] = bookID;
            bookCount++;
        } else {
            cout << "Cannot issue more books. Limit reached!" << endl;
        }
    }

    // Displays all the issued book IDs
    void getIssuedBooks() {
        cout << "Books issued to " << name << ": ";
        for (int i = 0; i < bookCount; i++) {
            cout << bookIDs[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Student s1;

    s1.setName("Ram Sharma");
    s1.issueBook(101);
    s1.issueBook(205);
    s1.issueBook(310);

    cout << "Student Name: " << s1.getName() << endl;
    s1.getIssuedBooks();

    return 0;
}
```

### Code Explanation

- `name`, `bookIDs[]`, and `bookCount` are declared `private` so they can only be
  accessed through the public member functions (encapsulation).
- The constructor `Student()` initializes `bookCount` to `0` so the array starts empty.
- `issueBook()` checks if there is space before adding, preventing array overflow.
- `getIssuedBooks()` loops only up to `bookCount`, printing exactly the books issued so
  far (not the whole array, which may contain garbage in unused slots).

### Expected Output

```
Student Name: Ram Sharma
Books issued to Ram Sharma: 101 205 310
```

### Viva Questions

1. **What is encapsulation?**
   Wrapping data and functions together and restricting direct access to the data using
   access specifiers like `private`.
2. **Why is `bookIDs` private?**
   To prevent code outside the class from directly modifying the array and possibly
   corrupting data.
3. **What does the constructor do here?**
   Initializes `bookCount` to 0 so the object starts in a valid, empty state.
4. **What happens if `issueBook()` is called after the array is full?**
   The function prints a message and does not add the book, avoiding array overflow.
5. **Why use `bookCount` instead of checking the array size directly?**
   Arrays don't track how many elements are actually "used"; `bookCount` keeps that
   record manually.

### Common Mistakes

- Forgetting to initialize `bookCount` in the constructor (leads to garbage values).
- Not checking array bounds before inserting, causing overflow.
- Making data members `public` instead of `private` (breaks encapsulation).
- Forgetting `#include <string>` when using `string`.

### Exam Tips

- Always initialize counters/arrays inside the constructor.
- State clearly in viva why data members are private (encapsulation).
- Keep `MAX_BOOKS` as a named constant instead of a magic number.

\newpage

## Question 2

**A rectangle can be defined by two points. Implement a class `Rectangle` using the given
`Point` class**, with `setPoints()`, `getDimensions()`, and `perimeter()`.

### Concept Used

- Class composition (a class containing objects of another class)
- Constructors
- Pass by reference
- Encapsulation

### Algorithm

1. Use the given `Point` class (with `setCoordinates()` and `distanceFrom()`).
2. In `Rectangle`, store two `Point` objects: top-left and bottom-right corners.
3. `setPoints()` assigns the two corner points.
4. `getDimensions()` computes width and height using the coordinates, and returns them
   through reference parameters.
5. `perimeter()` uses width and height to calculate `2 * (width + height)`.
6. Test in `main()` by creating a `Rectangle`, setting points, and printing results.

### Complete C++ Program

```cpp
#include <iostream>
#include <cmath>
using namespace std;

// Given Point class
class Point {
private:
    double x;
    double y;
public:
    // Sets the coordinates of the point
    void setCoordinates(double xVal, double yVal) {
        x = xVal;
        y = yVal;
    }
    // Returns distance between this point and another point
    double distanceFrom(const Point &anotherPoint) {
        double dx = x - anotherPoint.x;
        double dy = y - anotherPoint.y;
        return sqrt(dx * dx + dy * dy);
    }
    // Getter functions used internally by Rectangle
    double getX() { return x; }
    double getY() { return y; }
};

class Rectangle {
private:
    Point topLeft;
    Point bottomRight;

public:
    // Sets the two defining corner points of the rectangle
    void setPoints(const Point &p1, const Point &p2) {
        topLeft = p1;
        bottomRight = p2;
    }

    // Returns width and height through reference parameters
    void getDimensions(double &width, double &height) {
        width = fabs(bottomRight.getX() - topLeft.getX());
        height = fabs(topLeft.getY() - bottomRight.getY());
    }

    // Calculates and returns the perimeter of the rectangle
    double perimeter() {
        double width, height;
        getDimensions(width, height);
        return 2 * (width + height);
    }
};

int main() {
    Point p1, p2;
    p1.setCoordinates(0, 5);   // top-left
    p2.setCoordinates(8, 0);   // bottom-right

    Rectangle rect;
    rect.setPoints(p1, p2);

    double width, height;
    rect.getDimensions(width, height);

    cout << "Width = " << width << endl;
    cout << "Height = " << height << endl;
    cout << "Perimeter = " << rect.perimeter() << endl;

    return 0;
}
```

### Code Explanation

- `Rectangle` "has-a" relationship with `Point` — it stores two `Point` objects as its
  data members (composition).
- `setPoints()` takes both points by `const` reference to avoid unnecessary copying and
  accidental modification.
- `getDimensions()` uses `fabs()` (absolute value for doubles) so width/height are always
  positive regardless of point order.
- `perimeter()` reuses `getDimensions()` instead of repeating the calculation, following
  good coding practice (DRY — Don't Repeat Yourself).

### Expected Output

```
Width = 8
Height = 5
Perimeter = 26
```

### Viva Questions

1. **What is composition in OOP?**
   A design where one class contains objects of another class as its members ("has-a"
   relationship).
2. **Why pass `Point` objects by `const` reference in `setPoints()`?**
   To avoid copying the object and to guarantee the function won't modify the caller's
   points.
3. **Why use `fabs()` instead of a normal subtraction?**
   Because subtracting coordinates could give a negative value depending on point
   order; `fabs()` ensures a valid positive dimension.
4. **Could `distanceFrom()` be used to compute the diagonal of the rectangle?**
   Yes, calling `topLeft.distanceFrom(bottomRight)` gives the diagonal length.
5. **Why are `getX()` and `getY()` needed in `Point`?**
   Because `x` and `y` are private, so `Rectangle` needs public getters to read their
   values from outside the `Point` class.

### Common Mistakes

- Forgetting `const` in reference parameters, causing loss of safety.
- Not using `fabs()` and getting negative width/height.
- Directly accessing `p1.x` from outside `Point` (compile error since `x` is private).
- Confusing width and height formulas.

### Exam Tips

- Remember composition = "class inside a class."
- Always pass large or class-type parameters by reference for efficiency.
- Reuse existing functions (like `getDimensions()`) instead of duplicating logic.

\newpage

# Lab 3 — Constructors and Destructors

## Question 1

**Define a class `Vector` representing a column or row vector with `m = 3` elements
(using three member variables, not an array). Implement `add(Vector)`.**

### Concept Used

- Constructors (default and parameterized)
- Destructor
- Member functions returning objects
- `this` pointer

### Algorithm

1. Declare class `Vector` with three `double` members (`x1, x2, x3`) and a `bool
   isRowVector` to remember its type.
2. Write a default constructor and a parameterized constructor to set values.
3. Write a destructor (even if empty) to show proper class structure.
4. Write `add(Vector v)` that returns a new `Vector` whose elements are the sum of the
   corresponding elements of the calling object and `v`.
5. Test by creating two `Vector` objects and adding them.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

class Vector {
private:
    double x1, x2, x3;   // three elements of the vector
    bool isRowVector;    // true = row vector, false = column vector

public:
    // Default constructor
    Vector() {
        x1 = x2 = x3 = 0;
        isRowVector = true;
        cout << "Default constructor called" << endl;
    }

    // Parameterized constructor
    Vector(double a, double b, double c, bool rowVector) {
        x1 = a;
        x2 = b;
        x3 = c;
        isRowVector = rowVector;
        cout << "Parameterized constructor called" << endl;
    }

    // Destructor
    ~Vector() {
        cout << "Destructor called" << endl;
    }

    // Adds the input vector with the calling vector
    Vector add(Vector v) {
        return Vector(x1 + v.x1, x2 + v.x2, x3 + v.x3, isRowVector);
    }

    // Displays the vector elements
    void display() {
        cout << "[ " << x1 << " " << x2 << " " << x3 << " ]" << endl;
    }
};

int main() {
    Vector a(1, 2, 3, true);
    Vector b(4, 5, 6, true);

    cout << "Vector a = ";
    a.display();
    cout << "Vector b = ";
    b.display();

    Vector c = a.add(b);
    cout << "Sum (a + b) = ";
    c.display();

    return 0;
}
```

### Code Explanation

- `x1, x2, x3` store the three elements directly as separate members instead of an
  array, as required by the question.
- Two constructors are provided: a default one (used when no values are given) and a
  parameterized one (used to initialize with specific values) — this is constructor
  overloading.
- `add()` creates and returns a brand-new `Vector` object using the parameterized
  constructor, leaving the original objects `a` and `b` unchanged.
- The destructor simply prints a message here so students can observe when objects go
  out of scope; in real programs it is used to free resources.

### Expected Output

```
Parameterized constructor called
Parameterized constructor called
Vector a = [ 1 2 3 ]
Vector b = [ 4 5 6 ]
Parameterized constructor called
Sum (a + b) = [ 5 7 9 ]
Destructor called
Destructor called
Destructor called
```

### Viva Questions

1. **Why are three separate variables used instead of an array?**
   The question specifically asks for member variables (not an array) to demonstrate
   working with individual class data members.
2. **What is constructor overloading?**
   Having multiple constructors with different parameter lists in the same class.
3. **When is the destructor called?**
   Automatically, when an object goes out of scope or is explicitly deleted.
4. **Why does `add()` return a new `Vector` instead of modifying `x1, x2, x3` directly?**
   So that the original vectors remain unchanged — the operation creates a fresh result,
   similar to mathematical vector addition.
5. **Can a class have more than one constructor?**
   Yes, as long as each has a different parameter list (constructor overloading).

### Common Mistakes

- Forgetting to write a destructor even when the syllabus explicitly asks for one.
- Not initializing all data members in every constructor.
- Passing `Vector` by value to `add()` and being surprised by the extra
  constructor/destructor calls (this is normal — a temporary copy is made).

### Exam Tips

- Always match constructors and destructor as a pair when the question mentions both.
- Mention "constructor initializes, destructor cleans up" clearly in viva.
- Use `cout` statements inside constructors/destructors during practice to *see* the
  object lifecycle — but remove them if not asked for in the final output.

\newpage

# Lab 4 — Operator Overloading

## Question 1

**Overload the unary minus operator to negate all elements of the `Vector`.**

### Concept Used

- Unary operator overloading
- `operator` keyword
- Returning objects from member functions

### Algorithm

1. Reuse the `Vector` class with three members `x1, x2, x3`.
2. Overload `operator-` with **no parameters** (unary version) inside the class.
3. Inside the operator function, create and return a new `Vector` with all elements
   negated.
4. Test by creating a vector and printing its negation.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

class Vector {
private:
    double x1, x2, x3;
    bool isRowVector;

public:
    Vector() {
        x1 = x2 = x3 = 0;
        isRowVector = true;
    }

    Vector(double a, double b, double c, bool rowVector) {
        x1 = a;
        x2 = b;
        x3 = c;
        isRowVector = rowVector;
    }

    // Unary minus operator - negates all elements
    Vector operator-() {
        return Vector(-x1, -x2, -x3, isRowVector);
    }

    void display() {
        cout << "[ " << x1 << " " << x2 << " " << x3 << " ]" << endl;
    }
};

int main() {
    Vector a(2, -5, 6, true);

    cout << "Vector a = ";
    a.display();

    Vector negA = -a;   // calls operator-()

    cout << "-a = ";
    negA.display();

    return 0;
}
```

### Code Explanation

- `Vector operator-()` overloads the unary minus (`-`) so that writing `-a` calls this
  function on object `a`.
- Since it takes **no parameters**, the compiler knows this is the unary (not binary)
  version of `-`.
- Inside, a new `Vector` is constructed and returned with each element negated
  (`-x1, -x2, -x3`), leaving the original object `a` unchanged.

### Expected Output

```
Vector a = [ 2 -5 6 ]
-a = [ -2 5 -6 ]
```

### Viva Questions

1. **How does the compiler know `operator-()` is unary and not binary?**
   By the number of parameters: zero parameters (as a member function) means unary;
   one parameter means binary.
2. **What is operator overloading?**
   Giving extra meaning to existing operators so they work with user-defined types.
3. **Does unary minus modify the original object?**
   No, in this implementation it returns a **new** object; the original stays
   unchanged.
4. **Can all operators be overloaded in C++?**
   No — a few like `::`, `.`, `.*`, `?:` and `sizeof` cannot be overloaded.
5. **Why is `operator-()` written inside the class?**
   Because unary operators are conveniently overloaded as member functions, where the
   single operand is the calling object (`this`).

### Common Mistakes

- Adding a parameter by mistake, which would make it binary subtraction instead of
  unary minus.
- Forgetting to return a new object (accidentally modifying the original).
- Not marking the function name exactly as `operator-`.

### Exam Tips

- Say clearly: "unary operator overloaded as a member function has zero parameters."
- Remember the general syntax: `ReturnType operator<symbol>(parameters) { ... }`.
- Practice both prefix operators (`-a`) and highlight that this does not change `a`
  itself unless explicitly written to do so.

\newpage

## Question 2

**In the same `Vector` class, overload: `+`, `-`, `<<`, `>>`, `+=`, `==`, `>`.**

### Concept Used

- Binary operator overloading (member and non-member/friend functions)
- Overloading stream insertion/extraction (`<<`, `>>`)
- Compound assignment operator overloading
- Relational operator overloading

### Algorithm

1. Keep an `isRowVector` flag; disallow mixing row and column vectors for `+` and `-`.
2. Overload `operator+` and `operator-` as member functions taking one `Vector`
   parameter, returning a new `Vector`.
3. Overload `operator+=` as a member function that modifies the calling object directly
   and returns a reference to it.
4. Overload `operator==` to compare all three elements and the vector type.
5. Overload `operator>` to check if every element of the calling object is greater than
   the corresponding element of the other vector.
6. Overload `operator<<` and `operator>>` as **non-member (friend) functions** because
   the left-hand operand is a stream (`ostream`/`istream`), not a `Vector`.
7. Test all operators in `main()`.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

class Vector {
private:
    double x1, x2, x3;
    bool isRowVector;

public:
    Vector() {
        x1 = x2 = x3 = 0;
        isRowVector = true;
    }

    Vector(double a, double b, double c, bool rowVector) {
        x1 = a;
        x2 = b;
        x3 = c;
        isRowVector = rowVector;
    }

    // Addition of two vectors of the same type
    Vector operator+(const Vector &v) {
        if (isRowVector != v.isRowVector) {
            cout << "Error: cannot add row and column vectors!" << endl;
            return Vector();
        }
        return Vector(x1 + v.x1, x2 + v.x2, x3 + v.x3, isRowVector);
    }

    // Subtraction of two vectors of the same type
    Vector operator-(const Vector &v) {
        if (isRowVector != v.isRowVector) {
            cout << "Error: cannot subtract row and column vectors!" << endl;
            return Vector();
        }
        return Vector(x1 - v.x1, x2 - v.x2, x3 - v.x3, isRowVector);
    }

    // Compound addition: modifies the calling object itself
    Vector& operator+=(const Vector &v) {
        x1 += v.x1;
        x2 += v.x2;
        x3 += v.x3;
        return *this;
    }

    // Equality check: same elements and same vector type
    bool operator==(const Vector &v) {
        return (x1 == v.x1 && x2 == v.x2 && x3 == v.x3 &&
                isRowVector == v.isRowVector);
    }

    // Greater-than: true only if every element is greater
    bool operator>(const Vector &v) {
        return (x1 > v.x1 && x2 > v.x2 && x3 > v.x3);
    }

    // Friend functions can access private members directly
    friend ostream& operator<<(ostream &out, const Vector &v);
    friend istream& operator>>(istream &in, Vector &v);
};

// Stream insertion operator - lets us "cout << vectorObject"
ostream& operator<<(ostream &out, const Vector &v) {
    out << "[ " << v.x1 << " " << v.x2 << " " << v.x3 << " ]";
    return out;
}

// Stream extraction operator - lets us "cin >> vectorObject"
istream& operator>>(istream &in, Vector &v) {
    cout << "Enter three elements: ";
    in >> v.x1 >> v.x2 >> v.x3;
    return in;
}

int main() {
    Vector a(1, 2, 3, true);
    Vector b(4, 5, 1, true);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    Vector sum = a + b;
    cout << "a + b = " << sum << endl;

    Vector diff = a - b;
    cout << "a - b = " << diff << endl;

    a += b;
    cout << "After a += b, a = " << a << endl;

    cout << "a == b ? " << (a == b) << endl;
    cout << "b > a ? " << (b > a) << endl;

    Vector c;
    cin >> c;
    cout << "You entered c = " << c << endl;

    return 0;
}
```

### Code Explanation

- `operator+`, `operator-` and `operator+=` are member functions with one parameter
  (the right-hand side); the left-hand side is always the calling object (`this`).
- `operator+=` returns `*this` **by reference** so it can be chained like a normal
  compound assignment and modifies the original object in-place (unlike `+`, which
  creates a new object).
- `operator==` and `operator>` return `bool`, allowing them to be used directly inside
  `if` conditions.
- `operator<<` and `operator>>` **cannot** be member functions here because the
  left-hand operand must be the stream object (`cout`/`cin`), not a `Vector` — so they
  are declared as `friend` functions, which lets them access the private members `x1,
  x2, x3` directly.

### Expected Output

```
a = [ 1 2 3 ]
b = [ 4 5 1 ]
a + b = [ 5 7 4 ]
a - b = [ -3 -3 2 ]
After a += b, a = [ 5 7 4 ]
a == b ? 0
b > a ? 0
Enter three elements: 1 2 3
You entered c = [ 1 2 3 ]
```

### Viva Questions

1. **Why must `operator<<` be a friend/non-member function?**
   Because the left operand of `<<` is `ostream` (like `cout`), not a `Vector`, so it
   cannot be a member of the `Vector` class.
2. **What is a friend function?**
   A non-member function that is given permission to access a class's private members.
3. **Why does `operator+=` return `Vector&` instead of `Vector`?**
   To allow chaining (`a += b += c`) and to avoid making an unnecessary copy, matching
   how built-in compound operators behave.
4. **What is the difference between `operator+` and `operator+=`?**
   `operator+` returns a new object without modifying the operands; `operator+=`
   modifies the calling object directly.
5. **Why check `isRowVector` before adding two vectors?**
   Because mathematically, adding a row vector and a column vector directly is not
   valid; the check enforces this rule.

### Common Mistakes

- Making `operator<<`/`operator>>` member functions by mistake (compiler error).
- Forgetting `const` on the reference parameter of comparison operators.
- Returning `Vector` instead of `Vector&` from `operator+=`.
- Forgetting to declare `friend` functions inside the class before defining them
  outside.

### Exam Tips

- Remember the rule: *if the left operand is not an object of your class, overload as a
  friend/non-member function* (classic case: `<<` and `>>`).
- `+=`, `-=`, etc. should modify and return `*this` by reference.
- Practice writing the friend declaration and the external definition together; students
  often forget one of the two.

\newpage

# Lab 5 — Inheritance

## Question 1

**Create a class `Polygon`** with `numberOfSides`, `centroid` (a `Point`), `display()`,
and `move()`. Derive `Triangle` and `Rectangle` from it.

### Concept Used

- Inheritance (base class and derived class)
- Constructors in derived classes
- Function overriding
- Access specifiers (`protected`)

### Algorithm

1. Define `Point` class with basic coordinate storage (as before).
2. Define base class `Polygon` with `numberOfSides` and `centroid` as `protected`
   members (so derived classes can access them directly).
3. Write `display()` to print common polygon info, and `move()` to shift the centroid
   to a new location.
4. Derive `Triangle` from `Polygon`, adding a `base` and `height`.
5. Derive `Rectangle` from `Polygon`, adding `length` and `width`.
6. Each derived class overrides `display()` to also show its extra data, and calls the
   base class version using `Polygon::display()`.
7. Test everything by creating `Triangle` and `Rectangle` objects.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

// Simple Point class used for the centroid
class Point {
public:
    double x, y;

    Point(double xVal = 0, double yVal = 0) {
        x = xVal;
        y = yVal;
    }

    void setCoordinates(double xVal, double yVal) {
        x = xVal;
        y = yVal;
    }
};

// Base class Polygon
class Polygon {
protected:
    int numberOfSides;
    Point centroid;

public:
    // Constructor initializes values
    Polygon(int sides, Point c) {
        numberOfSides = sides;
        centroid = c;
    }

    // Displays basic polygon information
    void display() {
        cout << "Number of sides: " << numberOfSides << endl;
        cout << "Centroid: (" << centroid.x << ", " << centroid.y << ")" << endl;
    }

    // Moves the polygon's centroid to a new location
    void move(double newX, double newY) {
        centroid.setCoordinates(newX, newY);
        cout << "Polygon moved to new centroid location." << endl;
    }
};

// Derived class Triangle
class Triangle : public Polygon {
private:
    double base;
    double height;

public:
    // Calls Polygon's constructor with numberOfSides = 3
    Triangle(Point c, double b, double h) : Polygon(3, c) {
        base = b;
        height = h;
    }

    // Overrides display to also show triangle-specific data
    void display() {
        Polygon::display();   // reuse base class display
        cout << "Base = " << base << ", Height = " << height << endl;
        cout << "Area = " << (0.5 * base * height) << endl;
    }
};

// Derived class Rectangle
class Rectangle : public Polygon {
private:
    double length;
    double width;

public:
    // Calls Polygon's constructor with numberOfSides = 4
    Rectangle(Point c, double l, double w) : Polygon(4, c) {
        length = l;
        width = w;
    }

    // Overrides display to also show rectangle-specific data
    void display() {
        Polygon::display();
        cout << "Length = " << length << ", Width = " << width << endl;
        cout << "Area = " << (length * width) << endl;
    }
};

int main() {
    Point p1(0, 0);
    Triangle t(p1, 6, 4);
    cout << "--- Triangle ---" << endl;
    t.display();
    t.move(2, 2);
    t.display();

    Point p2(5, 5);
    Rectangle r(p2, 8, 3);
    cout << "\n--- Rectangle ---" << endl;
    r.display();

    return 0;
}
```

### Code Explanation

- `class Triangle : public Polygon` means `Triangle` **is-a** `Polygon` and publicly
  inherits its members, so `Triangle` automatically gets `numberOfSides`, `centroid`,
  `display()`, and `move()`.
- `numberOfSides` and `centroid` are `protected` (not `private`) so that derived classes
  like `Triangle` and `Rectangle` can use them directly, while still being hidden from
  code outside the class hierarchy.
- `Triangle(Point c, double b, double h) : Polygon(3, c)` calls the base class
  constructor first (using the initializer list) before running the derived class's own
  constructor body — this is required because `Polygon` has no default constructor.
- `Polygon::display()` inside the derived `display()` calls the base version explicitly,
  avoiding duplicate code while still adding shape-specific output.

### Expected Output

```
--- Triangle ---
Number of sides: 3
Centroid: (0, 0)
Base = 6, Height = 4
Area = 12
Polygon moved to new centroid location.
Number of sides: 3
Centroid: (2, 2)
Base = 6, Height = 4
Area = 12

--- Rectangle ---
Number of sides: 4
Centroid: (5, 5)
Length = 8, Width = 3
Area = 24
```

### Viva Questions

1. **What is inheritance?**
   A mechanism where a derived class acquires the properties and behavior of a base
   class.
2. **Why use `protected` instead of `private` for `numberOfSides` and `centroid`?**
   `protected` allows derived classes to access these members directly, while `private`
   would block even the derived classes.
3. **Why is `Polygon::display()` called instead of rewriting the same lines?**
   To reuse existing code (avoid duplication) and to keep the base class as the single
   place where common polygon info is displayed.
4. **What happens if the base class has no default constructor?**
   The derived class **must** explicitly call a base constructor in its initializer
   list, or the code will not compile.
5. **What is meant by "is-a" relationship in inheritance?**
   It means a derived object can be treated as an object of its base class — e.g., a
   `Triangle` is-a `Polygon`.

### Common Mistakes

- Forgetting to call the base class constructor explicitly when it has no default
  constructor.
- Making base-class members `private`, blocking derived class access.
- Re-declaring `display()` in the derived class without calling `Polygon::display()`,
  causing loss of common information.
- Confusing "is-a" (inheritance) with "has-a" (composition, as seen in Lab 2).

### Exam Tips

- Always write the base class constructor call in the initializer list, e.g.
  `: Polygon(3, c)`.
- Use `protected` for members that derived classes need to access directly.
- When overriding a function, consider calling `BaseClass::function()` first to avoid
  duplicating logic.

\newpage

# Lab 6 — Abstract/Interface Classes and Exception Handling

## Question 1

**Implement a FIFO `Queue` using an interface class `IQueue` (pure virtual functions:
`insert`, `remove`, `front`, `rear`) and a derived class `ArrayQueue` that stores data in
an array. Throw exceptions when the queue is full/empty.**

### Concept Used

- Interface class (class with only pure virtual functions)
- Pure virtual functions and abstract classes
- Inheritance
- Exception handling (`try`, `catch`, `throw`)

### Algorithm

1. Define an interface class `IQueue` with pure virtual functions: `insert(int)`,
   `remove()`, `front()`, `rear()`.
2. Define `ArrayQueue`, inheriting from `IQueue`, that stores elements in a fixed-size
   array with `frontIndex`, `rearIndex`, and `count`.
3. `insert()` throws an exception (using `throw`) if the queue is full.
4. `remove()`, `front()`, and `rear()` throw an exception if the queue is empty.
5. In `main()`, use `try`/`catch` blocks to safely call these functions and handle
   exceptions gracefully.

### Complete C++ Program

```cpp
#include <iostream>
#include <stdexcept>   // for standard exception classes
using namespace std;

const int MAX_SIZE = 5;

// Interface class - only pure virtual functions, no data members
class IQueue {
public:
    virtual void insert(int value) = 0;
    virtual int remove() = 0;
    virtual int front() = 0;
    virtual int rear() = 0;
    virtual ~IQueue() {}   // virtual destructor for safe cleanup
};

// ArrayQueue implements IQueue using a plain array
class ArrayQueue : public IQueue {
private:
    int data[MAX_SIZE];
    int frontIndex;
    int rearIndex;
    int count;

public:
    // Constructor initializes an empty queue
    ArrayQueue() {
        frontIndex = 0;
        rearIndex = -1;
        count = 0;
    }

    // Inserts an element; throws exception if queue is full
    void insert(int value) {
        if (count == MAX_SIZE) {
            throw overflow_error("Queue is full! Cannot insert.");
        }
        rearIndex = (rearIndex + 1) % MAX_SIZE;
        data[rearIndex] = value;
        count++;
    }

    // Removes and returns the first inserted element
    int remove() {
        if (count == 0) {
            throw underflow_error("Queue is empty! Cannot remove.");
        }
        int value = data[frontIndex];
        frontIndex = (frontIndex + 1) % MAX_SIZE;
        count--;
        return value;
    }

    // Returns the first element without removing it
    int front() {
        if (count == 0) {
            throw underflow_error("Queue is empty! No front element.");
        }
        return data[frontIndex];
    }

    // Returns the last inserted element without removing it
    int rear() {
        if (count == 0) {
            throw underflow_error("Queue is empty! No rear element.");
        }
        return data[rearIndex];
    }
};

int main() {
    ArrayQueue q;

    try {
        q.insert(10);
        q.insert(20);
        q.insert(30);

        cout << "Front = " << q.front() << endl;
        cout << "Rear = " << q.rear() << endl;

        cout << "Removed = " << q.remove() << endl;
        cout << "Front after removal = " << q.front() << endl;

        // Force an underflow error
        q.remove();
        q.remove();   // queue now empty
        q.remove();   // this will throw an exception

    } catch (underflow_error &e) {
        cout << "Exception caught: " << e.what() << endl;
    } catch (overflow_error &e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
```

### Code Explanation

- `class IQueue` has functions declared as `= 0` (pure virtual), making it an
  **abstract/interface class** — it cannot be instantiated directly and only defines
  *what* operations must exist, not *how*.
- `class ArrayQueue : public IQueue` provides the actual implementation of every pure
  virtual function; if even one were missing, `ArrayQueue` would also become abstract.
- `frontIndex` and `rearIndex` use `% MAX_SIZE` (modulo) so the array behaves like a
  circular queue, reusing empty slots instead of wasting space.
- `throw overflow_error(...)` and `throw underflow_error(...)` raise standard exceptions
  (from `<stdexcept>`) with a descriptive message when the queue is full or empty.
- The `try` block in `main()` calls the queue operations; if any throws, control jumps
  immediately to the matching `catch` block instead of crashing the program.

### Expected Output

```
Front = 10
Rear = 30
Removed = 10
Front after removal = 20
Exception caught: Queue is empty! Cannot remove.
```

### Viva Questions

1. **What is an interface class in C++?**
   A class containing only pure virtual functions (no implementation), used purely to
   define a contract that derived classes must follow.
2. **What is a pure virtual function?**
   A virtual function declared with `= 0`, forcing derived classes to provide their own
   implementation.
3. **Why does `IQueue` need a virtual destructor?**
   To ensure that when a derived object is deleted through a base class pointer, the
   derived class's destructor also runs correctly.
4. **What is the difference between `overflow_error` and `underflow_error`?**
   Both are standard exception classes from `<stdexcept>`; `overflow_error` is used
   when a structure exceeds capacity, `underflow_error` when an operation is attempted
   on an empty structure.
5. **Why use a circular array (`% MAX_SIZE`) instead of a plain array?**
   So the queue can reuse freed space at the front after elements are removed, instead
   of running out of room even when logically empty slots exist.

### Common Mistakes

- Forgetting `= 0` on interface functions, making `IQueue` a normal (non-abstract) class.
- Not implementing all pure virtual functions in `ArrayQueue` (keeps it abstract,
  causing a compile error when creating objects).
- Forgetting the virtual destructor in the interface class.
- Not wrapping risky calls inside a `try` block, so exceptions crash the program.

### Exam Tips

- Say clearly: "an abstract class has at least one pure virtual function and cannot be
  instantiated."
- Always give the interface class a `virtual` destructor.
- Practice writing `try { ... } catch (ExceptionType &e) { ... }` syntax exactly —
  examiners check this closely.

\newpage

# Lab 7 — Templates

## Question 1

**Implement bubble sort algorithm using function templates.**

### Concept Used

- Function templates (generic programming)
- Bubble sort algorithm
- Arrays

### Algorithm

1. Write a function template `bubbleSort` that works for any data type `T`.
2. Use nested loops: outer loop for passes, inner loop for adjacent comparisons.
3. Compare each pair of adjacent elements; swap if they are in the wrong order.
4. Repeat until the array is fully sorted (largest elements "bubble" to the end).
5. Test the template with both `int` and `double` arrays.

### Complete C++ Program

```cpp
#include <iostream>
using namespace std;

// Generic bubble sort function template
template <typename T>
void bubbleSort(T arr[], int n) {
    // Bubble sort outer loop - number of passes
    for (int i = 0; i < n - 1; i++) {
        // Compare adjacent elements
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap if required
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Generic function to print an array
template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int intArr[] = {5, 2, 9, 1, 5, 6};
    int n1 = 6;

    double doubleArr[] = {3.3, 1.1, 2.2, 0.5};
    int n2 = 4;

    cout << "Before sorting (int): ";
    printArray(intArr, n1);
    bubbleSort(intArr, n1);
    cout << "After sorting (int): ";
    printArray(intArr, n1);

    cout << "\nBefore sorting (double): ";
    printArray(doubleArr, n2);
    bubbleSort(doubleArr, n2);
    cout << "After sorting (double): ";
    printArray(doubleArr, n2);

    return 0;
}
```

### Code Explanation

- `template <typename T>` tells the compiler to generate a version of `bubbleSort` for
  whatever type `T` is used at the call site (here, `int` and `double`), avoiding
  writing the same sort function twice.
- The outer loop runs `n-1` passes; after each pass, the largest remaining unsorted
  element is guaranteed to be in its correct position at the end.
- The inner loop compares `arr[j]` and `arr[j+1]`, swapping them if out of order — this
  is the core bubble sort step.
- `printArray` is also templated so it can print arrays of any type without rewriting
  it.

### Expected Output

```
Before sorting (int): 5 2 9 1 5 6
After sorting (int): 1 2 5 5 6 9

Before sorting (double): 3.3 1.1 2.2 0.5
After sorting (double): 0.5 1.1 2.2 3.3
```

### Viva Questions

1. **What is a function template?**
   A blueprint that lets the compiler generate a function for any data type, avoiding
   code duplication.
2. **What is the time complexity of bubble sort?**
   O(n²) in the worst and average case, O(n) in the best case (already sorted, with an
   optimized version).
3. **Why does the inner loop use `n - i - 1` as its limit?**
   Because after each outer pass, the last `i` elements are already sorted and don't
   need to be compared again.
4. **Is bubble sort stable?**
   Yes, it does not change the relative order of equal elements.
5. **How does the compiler know which type `T` should be when calling `bubbleSort`?**
   It deduces `T` automatically from the type of the argument passed (template argument
   deduction).

### Common Mistakes

- Writing `template <typename T>` but forgetting to use `T` consistently inside the
  function.
- Off-by-one errors in the loop bounds (`n-1`, `n-i-1`).
- Forgetting to pass array size `n` along with the array (arrays don't know their own
  size once passed to a function).

### Exam Tips

- Memorize the exact bubble sort double-loop structure; it is extremely common in exams.
- Say "T is deduced automatically" when asked how templates know the type.
- Mention bubble sort's O(n²) complexity — a very common follow-up viva question.

\newpage

## Question 2

**Convert `IQueue` and `ArrayQueue` (from Lab 6) into generic (template) classes.**

### Concept Used

- Class templates
- Interface class combined with templates
- Exception handling with generics

### Algorithm

1. Convert `IQueue` into a class template `IQueue<T>` with pure virtual functions
   operating on type `T` instead of `int`.
2. Convert `ArrayQueue` into `ArrayQueue<T> : public IQueue<T>`, using an array of type
   `T` internally.
3. Keep the same circular-queue logic and exception throwing as Lab 6.
4. In `main()`, create queues of different types (e.g., `ArrayQueue<int>`,
   `ArrayQueue<string>`) to prove the class is generic.

### Complete C++ Program

```cpp
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

const int MAX_SIZE = 5;

// Generic interface class
template <typename T>
class IQueue {
public:
    virtual void insert(T value) = 0;
    virtual T remove() = 0;
    virtual T front() = 0;
    virtual T rear() = 0;
    virtual ~IQueue() {}
};

// Generic ArrayQueue implementing IQueue<T>
template <typename T>
class ArrayQueue : public IQueue<T> {
private:
    T data[MAX_SIZE];
    int frontIndex;
    int rearIndex;
    int count;

public:
    ArrayQueue() {
        frontIndex = 0;
        rearIndex = -1;
        count = 0;
    }

    void insert(T value) {
        if (count == MAX_SIZE) {
            throw overflow_error("Queue is full! Cannot insert.");
        }
        rearIndex = (rearIndex + 1) % MAX_SIZE;
        data[rearIndex] = value;
        count++;
    }

    T remove() {
        if (count == 0) {
            throw underflow_error("Queue is empty! Cannot remove.");
        }
        T value = data[frontIndex];
        frontIndex = (frontIndex + 1) % MAX_SIZE;
        count--;
        return value;
    }

    T front() {
        if (count == 0) {
            throw underflow_error("Queue is empty! No front element.");
        }
        return data[frontIndex];
    }

    T rear() {
        if (count == 0) {
            throw underflow_error("Queue is empty! No rear element.");
        }
        return data[rearIndex];
    }
};

int main() {
    // Queue of integers
    ArrayQueue<int> intQueue;
    intQueue.insert(10);
    intQueue.insert(20);
    cout << "Int Queue front = " << intQueue.front() << endl;
    cout << "Int Queue removed = " << intQueue.remove() << endl;

    // Queue of strings - same class, different type
    ArrayQueue<string> stringQueue;
    stringQueue.insert("Ram");
    stringQueue.insert("Sita");
    cout << "String Queue front = " << stringQueue.front() << endl;
    cout << "String Queue removed = " << stringQueue.remove() << endl;

    try {
        ArrayQueue<int> emptyQueue;
        emptyQueue.remove();   // should throw
    } catch (underflow_error &e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
```

### Code Explanation

- `template <typename T> class IQueue { ... }` turns the interface into a generic
  contract — any type `T` can now be used, not just `int`.
- `class ArrayQueue : public IQueue<T>` must also be declared as a template and must
  explicitly inherit from `IQueue<T>` (with the same `T`), keeping the interface
  relationship intact for every type.
- The internal array `T data[MAX_SIZE];` now stores elements of whatever type `T` is
  chosen at instantiation (`int`, `string`, etc.).
- Exception throwing logic (`overflow_error`, `underflow_error`) is unchanged — it does
  not depend on the type `T`, only on `count`.
- `ArrayQueue<int>` and `ArrayQueue<string>` in `main()` show the same class working
  with two completely different data types, proving the conversion succeeded.

### Expected Output

```
Int Queue front = 10
Int Queue removed = 10
String Queue front = Ram
String Queue removed = Ram
Exception caught: Queue is empty! Cannot remove.
```

### Viva Questions

1. **What is a class template?**
   A blueprint for a class that works with a generic type `T`, with actual classes
   generated when the template is instantiated with a specific type (e.g.
   `ArrayQueue<int>`).
2. **Why must `ArrayQueue` also be written as `template <typename T>`?**
   Because it inherits from `IQueue<T>` and stores data of type `T`; without being a
   template itself, it could not support multiple types.
3. **Does exception handling logic change when converting to templates?**
   No — the exception logic only depends on `count`, not on the data type, so it works
   the same for any `T`.
4. **Can you instantiate `IQueue<T>` directly?**
   No, because it is still an abstract/interface class (contains pure virtual
   functions), regardless of being a template.
5. **What is the syntax to inherit from a class template?**
   `class Derived : public Base<T> { ... }`, where the derived class must also usually
   be templated on the same `T`.

### Common Mistakes

- Forgetting to write `template <typename T>` above **both** the class declaration and
  before member function definitions if defined outside the class.
- Writing `class ArrayQueue : public IQueue` without the `<T>` (compile error).
- Mixing up the template parameter name across classes (should be consistent, e.g.
  always `T`).

### Exam Tips

- Converting a normal class to a class template is mostly "find and replace `int` with
  `T`", plus adding `template <typename T>` before the class and inheritance line.
- Remember: interface + template = still needs all pure virtual functions implemented
  in the derived template class.
- Test with at least two different types in `main()` to prove genericity, as shown
  above.

\newpage

# Last Minute Revision

## 1. Constructor Syntax

```cpp
class ClassName {
public:
    ClassName() { }                      // default constructor
    ClassName(int x) { }                 // parameterized constructor
    ClassName(const ClassName &obj) { }  // copy constructor
};
```

## 2. Destructor Syntax

```cpp
class ClassName {
public:
    ~ClassName() { }   // destructor - no parameters, no return type, one per class
};
```

## 3. Function Overloading Syntax

```cpp
void show(int x) { }
void show(double x) { }
void show(int x, int y) { }
// Same name, different parameter list (number/type)
```

## 4. Operator Overloading Syntax

```cpp
// Member function (unary)
ReturnType operator-() { }

// Member function (binary) - left operand is *this
ReturnType operator+(const ClassName &obj) { }

// Non-member / friend function (needed when left operand isn't your class)
friend ostream& operator<<(ostream &out, const ClassName &obj);
friend istream& operator>>(istream &in, ClassName &obj);
```

## 5. Inheritance Syntax

```cpp
class Base {
public:
    void show() { }
};

class Derived : public Base {
public:
    Derived() : Base() { }   // call base constructor if needed
};
```

## 6. Virtual Function Syntax

```cpp
class Base {
public:
    virtual void show() { cout << "Base"; }   // can be overridden
};

class Derived : public Base {
public:
    void show() override { cout << "Derived"; }
};
```

## 7. Pure Virtual Function Syntax

```cpp
class AbstractBase {
public:
    virtual void show() = 0;   // pure virtual - makes class abstract
};
```

## 8. Interface Class Syntax

```cpp
class IShape {              // only pure virtual functions
public:
    virtual double area() = 0;
    virtual double perimeter() = 0;
    virtual ~IShape() { }   // always give a virtual destructor
};
```

## 9. Exception Handling Syntax

```cpp
try {
    if (error condition)
        throw runtime_error("Something went wrong");
}
catch (runtime_error &e) {
    cout << e.what();
}
catch (...) {           // catches any exception type
    cout << "Unknown error";
}
```

## 10. Template Syntax

```cpp
// Function template
template <typename T>
T maxValue(T a, T b) {
    return (a > b) ? a : b;
}

// Class template
template <typename T>
class Box {
    T value;
public:
    Box(T v) : value(v) { }
    T getValue() { return value; }
};
```

## 11. Bubble Sort Template Syntax

```cpp
template <typename T>
void bubbleSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}
```

## 12. Queue (Interface + Template) Syntax Skeleton

```cpp
template <typename T>
class IQueue {
public:
    virtual void insert(T value) = 0;
    virtual T remove() = 0;
    virtual T front() = 0;
    virtual T rear() = 0;
    virtual ~IQueue() { }
};

template <typename T>
class ArrayQueue : public IQueue<T> {
    T data[100];
    int frontIndex, rearIndex, count;
public:
    ArrayQueue() : frontIndex(0), rearIndex(-1), count(0) { }
    void insert(T value) {
        if (count == 100) throw overflow_error("Full");
        rearIndex = (rearIndex + 1) % 100;
        data[rearIndex] = value;
        count++;
    }
    T remove() {
        if (count == 0) throw underflow_error("Empty");
        T val = data[frontIndex];
        frontIndex = (frontIndex + 1) % 100;
        count--;
        return val;
    }
};
```

## 13. Common Viva Definitions

| Term | Definition |
|---|---|
| Class | A user-defined blueprint/type combining data and functions |
| Object | An instance of a class |
| Encapsulation | Wrapping data and functions, restricting direct access |
| Abstraction | Hiding implementation details, showing only essential features |
| Inheritance | A class acquiring properties/behavior of another class |
| Polymorphism | One interface, many implementations (overloading/overriding) |
| Constructor | Special function called automatically when an object is created |
| Destructor | Special function called automatically when an object is destroyed |
| Virtual function | A function that can be overridden and resolved at runtime |
| Pure virtual function | Virtual function with `= 0`, no body, makes class abstract |
| Abstract class | A class with at least one pure virtual function |
| Interface class | An abstract class with only pure virtual functions |
| Friend function | A non-member function allowed to access private members |
| Template | A generic blueprint for functions/classes that work with any type |
| Exception | A runtime error condition handled using `try`/`catch`/`throw` |

## 14. Frequently Asked Examiner Questions

1. What is the difference between structure and class in C++? *(default access:
   `struct` is `public`, `class` is `private`)*
2. Why can't constructors be virtual, but destructors can/should be?
3. What is the difference between overloading and overriding?
4. What is the diamond problem in multiple inheritance?
5. Why should base class destructors be virtual?
6. What is the difference between `throw` and `throws`? *(C++ only has `throw`; `throws`
   is Java)*
7. What is the difference between compile-time and run-time polymorphism?
8. Can a constructor call another constructor of the same class? *(constructor
   delegation, C++11 onward)*
9. What happens if an exception is thrown but not caught?
10. Why are template definitions usually kept in header files?

## 15. Most Common Mistakes in Lab Exams

- Forgetting semicolons after class definitions (`};`).
- Mixing up `.` and `->` when working with pointers to objects.
- Not initializing all data members in every constructor.
- Making data members `public` when the question implies encapsulation.
- Forgetting `return 0;` at the end of `main()`.
- Passing large objects by value instead of by reference.
- Forgetting `const` on parameters/functions that should not modify data.
- Not matching every `new` with a `delete` when dynamic memory is used.
- Declaring a pure virtual function but forgetting to implement it in the derived class.
- Writing `template` above the class but forgetting it above out-of-class function
  definitions.

## 16. Important Compiler Errors and Their Fixes

| Error | Cause | Fix |
|---|---|---|
| `expected ';' before ...` | Missing semicolon (often after a class `}`) | Add the missing `;` |
| `'x' was not declared in this scope` | Variable used before declaration, or wrong scope | Declare the variable first, check spelling |
| `cannot declare variable to be of abstract type` | Trying to create an object of a class with unimplemented pure virtual functions | Implement all pure virtual functions in the derived class |
| `no matching function for call to ...` | Wrong number/type of arguments passed | Check function signature and overloads |
| `passing 'const X' as 'this' argument discards qualifiers` | Calling a non-const member function on a `const` object/reference | Mark the member function `const` if it doesn't modify data |
| `redefinition of ...` | Same function/class defined more than once (often missing header guards) | Add `#ifndef/#define/#endif` or `#pragma once` |
| `undefined reference to ...` | Function declared but not defined, or not linked | Provide the function definition; check template code is visible to the linker |
| `'T' does not name a type` | Using template parameter before declaring `template<typename T>` | Add the `template<typename T>` line right above |

## 17. One-Page "Night Before Exam" Cheat Sheet

**Lab 1 — Basics**: `cin`/`cout` for I/O · references (`int &x`) for swap without
pointers · `ptr == &a` but `&ptr != &a` · arrays for storing multiple values, loop for
mean/std-dev · `namespace ns1 { }` + `ns1::function()` for grouping overloaded
functions.

**Lab 2 — Classes**: Keep data `private`, expose via public getters/setters
(encapsulation) · composition = a class storing objects of another class (`Rectangle`
has two `Point`s) · always initialize members in the constructor.

**Lab 3 — Constructors/Destructors**: Default + parameterized constructor =
overloading · destructor always has `~ClassName()`, no parameters, no return type ·
member functions can return brand-new objects (`add()` returns a new `Vector`).

**Lab 4 — Operator Overloading**: Unary operator = 0 parameters as member function ·
binary operator = 1 parameter as member function · `<<`/`>>` must be `friend`
(non-member) because the stream is the left operand · `+=` should return `*this` by
reference and modify the object directly.

**Lab 5 — Inheritance**: `class Derived : public Base` · use `protected` for members
derived classes need · call base constructor in the initializer list:
`Derived(...) : Base(...) { }` · reuse base functions with `Base::function()`.

**Lab 6 — Interface & Exceptions**: Pure virtual = `virtual void f() = 0;` · interface
class = only pure virtual functions + virtual destructor · always wrap risky calls in
`try { } catch (ExceptionType &e) { }` · `throw` custom or standard
(`overflow_error`/`underflow_error`) exceptions with a message.

**Lab 7 — Templates**: `template <typename T>` before function or class · bubble sort:
outer loop passes, inner loop compares/swaps adjacent elements, `n-i-1` as inner bound
· template classes inheriting from template interfaces must repeat `<T>` everywhere
(`class ArrayQueue : public IQueue<T>`).

**General reminders**: initialize every member, mark non-modifying functions/parameters
`const`, prefer references for object parameters, always pair `new` with `delete`, end
`main()` with `return 0;`, and read the question twice before coding — most marks are
lost to missed requirements, not syntax errors.