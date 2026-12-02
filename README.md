# Digital Wallet & Cashback Engine

A console-based C++ project that simulates a digital wallet system. It allows users to create wallets, add money, make payments, receive cashback, and manage wallet balances using object-oriented programming concepts.

## Project Features

- **Wallet Creation:** Create two wallets by entering owner name, wallet ID, and initial balance.
- **Top-Up:** Add money to a wallet.
- **Payment System:** Make payments by entering an amount and category.
- **Cashback System:** Automatically calculate cashback based on payment categories:
  - Food – 5% cashback
  - Shopping – 10% cashback
  - Travel – 3% cashback
  - Other – No cashback
- **Wallet Addition:** Combine the balances of two wallets using the `+` operator.
- **Wallet Difference:** Calculate the difference between two wallet balances using the `-` operator.
- **Loyalty Bonus:** Add a bonus of Rs. 10 using the prefix `++` operator.
- **Wallet Statement:** Display transaction details, last payment, category, and cashback status.
- **Total Money Tracking:** Maintain the total money in circulation using a static data member.
- **Exception Handling:** Handle invalid amounts, insufficient balance, and invalid payment categories.

## OOP Concepts Used

- **Classes and Objects:** The `Wallet` class represents individual digital wallets.
- **Constructors:** Initialize wallet details and balances.
- **Static Data Member:** `totalMoney` tracks the total money in circulation.
- **Operator Overloading:** Overload `+`, `-`, and prefix `++` operators.
- **Returning Objects:** Member functions return wallet objects.
- **Exception Handling:** Use `try`, `throw`, and `catch` to handle errors.
- **Function Overloading:** Not used in this project.

## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Standard Input/Output Library (`iostream`)
- String Library (`string`)

## Program Workflow

1. Enter the details of two wallets.
2. Create wallet objects with their initial balances.
3. Enter the top-up amount for the first wallet.
4. Enter the payment amount and payment category.
5. Process the payment and calculate the applicable cashback.
6. Add a Rs. 10 loyalty bonus.
7. Display the updated wallet details and transaction statement.
8. Combine both wallet balances using the `+` operator.
9. Calculate the difference between both wallet balances using the `-` operator.
10. Display the total money in circulation.

## How to Run

1. Save the source code as `main.cpp`.
2. Open a terminal in the project folder.
3. Compile the program:

   ```bash
   g++ main.cpp -o wallet
   ```

4. Run the program:

   ```bash
   ./wallet
   ```

   On Windows:

   ```bash
   wallet.exe
   ```

## Sample Input

```text
First Wallet Owner: Rahul
First Wallet ID: W101
First Wallet Balance: 5000

Second Wallet Owner: Aman
Second Wallet ID: W102
Second Wallet Balance: 3000

Top-Up Amount: 1000
Payment Amount: 500
Payment Category: Food

## Learning Outcomes

This project helps understand how operator overloading, constructors, static members, encapsulation, and exception handling work together in a practical C++ application.

## Conclusion

The Digital Wallet & Cashback Engine demonstrates the implementation of important C++ OOP concepts through a simple wallet management application. It provides basic wallet operations, category-based cashback, loyalty rewards, balance comparison, and total money tracking.
