================================================================================
                         BANK ACCOUNT MANAGER
                    Learn OOP Through Hands-On Coding
================================================================================

PROJECT OVERVIEW
================================================================================
Build a complete banking simulation system that handles multiple accounts,
tracks transaction history, calculates interest, and transfers money between
accounts using object-oriented programming.

FILES INCLUDED
================================================================================
main.cpp              - Main banking code (has MISSING segments)
questions.txt         - Student questionnaire (fill in answers)
missing_segments.txt  - Hints and solutions
guidance.txt          - Step-by-step tutorial
README.md             - This file

QUICK START (5 minutes)
================================================================================
1. Save all files in one folder
2. Compile: g++ main.cpp -o bank
3. Run: ./bank
4. Open main.cpp and find // MISSING comments
5. Complete all 6 missing segments
6. Recompile and test with options 1-7

MISSING SEGMENTS (6 total)
================================================================================
[ ] 1. Add interestRate and transactionHistory members
[ ] 2. deposit() - Add money to account
[ ] 3. withdraw() - Remove money with validation
[ ] 4. applyInterest() - Calculate and add interest
[ ] 5. transfer() - Move money between accounts
[ ] 6. Complete main menu options 3-7

TEST YOUR CODE
================================================================================
Test deposit:
Create account with $100, deposit $50 → Balance: $150

Test withdraw:
Withdraw $30 → Balance: $120. Try withdraw $200 → Should fail

Test interest:
Apply 2% interest on $120 → Balance: $122.40

Test transfer:
Transfer $20 to another account → First: $102.40, Second: $20

EXPLORE THE TOOLS
================================================================================
Option 1 - Create new account
Option 2 - Deposit money to an account
Option 3 - Withdraw money from an account
Option 4 - Apply interest to an account
Option 5 - Transfer between accounts
Option 6 - View account information
Option 7 - View transaction history

QUESTIONNAIRE TOPICS (8 questions)
================================================================================
- Why make balance private instead of public?
- Purpose of const and reference parameters
- Why withdraw returns a bool
- Handling negative deposits
- Pass by reference vs value in transfer
- Preventing overdraft fees
- Compound interest vs simple interest
- Real banking security features

FUN FACTS
================================================================================
- First banks appeared in ancient Mesopotamia (2000 BCE)
- Compound interest was once illegal (called "usury")
- Modern banks use AES-256 encryption for transactions
- The largest bank has over $5 trillion in assets
- ATM machines run on Windows or Linux

EXTENSION IDEAS
================================================================================
Easy: Account type (checking/savings), minimum balance, transaction fees
Medium: PIN authentication, monthly statements, overdraft protection
Hard: Compound interest (daily), admin dashboard, SQLite database

GRADING (100 points)
================================================================================
Code Completion (60 points) - 6 segments
Questionnaire (30 points) - 8 questions
Code Quality (10 points) - Comments and error handling

COMMON ERRORS & SOLUTIONS
================================================================================
ERROR: Balance doesn't change after deposit
FIX: Use balance += amount (not balance = amount)

ERROR: Transfer modifies wrong account
FIX: Use & in function parameters (pass by reference)

ERROR: Interest calculation uses integer division
FIX: Use 0.02 instead of 2/100

ERROR: Transaction history doesn't save
FIX: Use push_back() to add strings to vector

OOP MNEMONIC
================================================================================
CLASS = Blueprint
OBJECT = House built from blueprint
PRIVATE = Inside the house (can't see from outside)
PUBLIC = Front door (way to interact)

"Objects have data (attributes) and behaviors (methods)"

================================================================================
              COMPLETE ALL MISSING SEGMENTS
              UNDERSTAND OBJECT-ORIENTED PROGRAMMING
              BECOME A BANKING PROGRAMMER! 🏦
================================================================================