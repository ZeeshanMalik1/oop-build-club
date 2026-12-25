# C++ OOP Practice

This repository is a collection of small C++ exercises used to practice object-oriented programming concepts.

## Project files

- `main.cpp` — A simple `BankAccount` class that demonstrates encapsulation and basic account operations.
- `hello.cpp` — A basic C++ program that prints `Hello World`.
- `README.md` — Progress notes and practice information.

## Current exercise: BankAccount

`main.cpp` defines a `BankAccount` class with:

- A private account owner name
- A private balance
- A constructor
- Deposit and withdrawal methods
- A method for reading the balance

Example behavior:

1. Create an account with a balance of `10000`
2. Deposit `5000`
3. Withdraw `3000`
4. Display the resulting balance

## Build and run

From the repository directory:

```bash
g++ main.cpp -std=c++20 -Wall -Wextra -Wpedantic -o main
./main
```

Compile the introductory example with:

```bash
g++ hello.cpp -std=c++20 -Wall -Wextra -Wpedantic -o hello
./hello
```

## Code evaluation

### What is done well

- The `BankAccount` data is private, which demonstrates encapsulation.
- The constructor initializes the account state.
- Invalid deposits and withdrawals are handled.
- Withdrawal is limited to the available balance.
- The sample in `main()` clearly shows the class being used.

### Areas for improvement

- Avoid `using namespace std;` in larger programs; qualify types such as `std::string` and `std::cout` explicitly.
- Constructor parameters should be passed efficiently: `const std::string& name` and `double balance`.
- Use `double` instead of `float` for monetary values.
- Use an initializer list in the constructor:

  ```cpp
  BankAccount(const std::string& name, double balance)
      : name(name), balance(balance) {}
  ```

- Mark inspection methods as `const`, such as `double getBalance() const`.
- Methods that do not expose a meaningful balance value could return `void`.
- Replace semicolons after function and `if`/`else` blocks, where they are not required.
- Use clearer, user-friendly output spelling: `Invalid amount` and `Not enough balance`.
- Print the account name or a transaction amount for easier-to-understand output.
- Validate the constructor balance so a newly created account cannot have a negative balance.
- Add a minimum balance or overdraft rule only if the exercise requirements call for it.

### Suggested practice improvements

1. Add a getter for the account name.
2. Define a setter or update method for the name only if name changes should be allowed.
3. Prevent negative and zero transaction amounts consistently.
4. Add unit tests for deposit and withdrawal edge cases:
   - Negative deposit
   - Zero deposit
   - Withdrawal larger than the balance
   - Negative withdrawal
   - Multiple transactions
5. Refactor repeated formatting with a small `printBalance()` or `showDetails()` method.

## Learning goals

This exercise helps practice:

- Classes and objects
- Constructors
- Access modifiers
- Encapsulation
- Methods and member variables
- Input validation
- Basic C++ I/O

## Recommended next exercises

- Create a `Student` class with marks and grade calculation.
- Create a `Shape` base class with `Circle` and `Rectangle` derived classes.
- Practice constructors and destructors with a `Resource` class.
- Use `std::unique_ptr` or `std::shared_ptr` to practice ownership.
- Implement a small library-management system using composition.

## Quality checks

During development, use:

```bash
g++ main.cpp -std=c++20 -Wall -Wextra -Wpedantic -fsanitize=address,undefined -g -o main
./main
```

For larger exercises, prefer organizing code into:

- `include/` for headers
- `src/` for implementation files
- `tests/` for unit tests
- A `CMakeLists.txt` build file
