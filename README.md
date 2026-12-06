# Event Ticket Booking System

A console-based C++ application that allows users to book Regular, VIP, and Student tickets for an event. The system manages ticket bookings, checks venue capacity, calculates ticket prices, and generates an event summary showing total tickets sold, remaining seats, and total revenue.

## Student Details

- **Name:** Abc
- **Roll No:** 14
- **Branch:** CSE

## Ticket Categories

| Ticket Type | Price |
|---|---:|
| Regular Ticket | Rs. 500 |
| VIP Ticket | Rs. 1000 |
| Student Ticket | Rs. 300 |

## Key Features

1. **Multiple Ticket Categories:** Provides three ticket options: Regular, VIP, and Student.
2. **Ticket Booking:** Allows users to select a ticket category and enter the required quantity.
3. **Capacity Management:** Maintains a maximum venue capacity of 100 seats and prevents bookings beyond the available seats.
4. **Price Calculation:** Automatically calculates the total booking amount based on ticket price and quantity.
5. **Revenue Management:** Updates total event revenue after every successful booking.
6. **Ticket Tracking:** Maintains the total number of tickets sold using a static data member.
7. **Event Summary:** Displays venue capacity, total tickets sold, remaining seats, and total revenue.
8. **Exception Handling:** Handles invalid ticket quantities and bookings that exceed venue capacity.
9. **Final Report:** Displays the complete event summary when the user exits the program.

## C++ Concepts Used

- Classes and Objects
- Inheritance
- Encapsulation
- Runtime Polymorphism
- Virtual Functions
- Function Overriding
- Static Data Members
- Static Member Functions
- Constant Data Members
- Constructors and Destructors
- Exception Handling (try, throw, catch)
- Reference Variables
- do-while Loop
- Conditional Statements (if-else)

## Program Workflow

1. The program creates an Event object and three ticket objects.
2. It displays a menu containing Regular, VIP, Student, Event Summary, and Exit options.
3. The user selects a ticket category.
4. The user enters the required ticket quantity.
5. The program checks whether the quantity is greater than zero.
6. It checks whether the requested tickets exceed the remaining venue capacity.
7. If the booking is valid, the program updates the total tickets sold and event revenue.
8. It displays the booking confirmation and total amount.
9. The user can view the event summary at any time.
10. When the user selects Exit, the program displays the final report.

## Venue Information

- **Total Capacity:** 100 Seats
- **Ticket Categories:** 3
- **Booking Mode:** Console-Based
- **Programming Language:** C++
- **Compiler:** GCC / MinGW
- **Header File:** iostream

## How to Run

1. Save the source code as `main.cpp`.
2. Open the project folder in Visual Studio Code.
3. Open the terminal.
4. Compile the program using:

   ```bash
   g++ main.cpp -o ticket
   ```

5. Run the generated executable:

   ```bash
   ticket.exe
   ```

6. Select the desired option from the menu and follow the instructions.

## Conclusion

The Event Ticket Booking System demonstrates the practical implementation of Object-Oriented Programming concepts in C++. It provides a simple menu-driven system for booking different ticket categories, managing venue capacity, calculating revenue, and generating event summaries. The project also demonstrates the use of inheritance, runtime polymorphism, static members, and exception handling.
