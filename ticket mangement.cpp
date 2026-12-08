#include <iostream>
using namespace std;
class Ticket
{
    private:
    static int total;
    public:
    virtual int price()
    {
        return 0;
    }
    static void updateSold(int quantity)
    {
        total += quantity;
    }
    static int getTotalSold()
    {
        return total;
    }
    virtual ~Ticket() {}
};
int Ticket::total = 0;
class RegularTicket : public Ticket
{
    private:
    int ticketPrice;
    public:
    RegularTicket()
    {
        ticketPrice = 500;
    }
    int price()
    {
        return ticketPrice;
    }
};
class VIPTicket : public Ticket
{
    private:
    int ticketPrice;
    public:
    VIPTicket()
    {
        ticketPrice = 1000;
    }
    int price()
    {
        return ticketPrice;
    }
};
class StudentTicket : public Ticket
{
    private:
    int ticketPrice;
    public:
    StudentTicket()
    {
        ticketPrice = 300;
    }
    int price()
    {
        return ticketPrice;
    }
};
class Event
{
    private:
    const int capacity;
    int revenue;
    public:
    Event() : capacity(100)
    {
        revenue = 0;
    }
    void bookTicket(Ticket &t, int quantity)
    {
        if (quantity <= 0)
        {
            throw "Invalid quantity!";
        }
        if (Ticket::getTotalSold() + quantity > capacity)
        {
            throw "All seats are booked!";
        }
        Ticket::updateSold(quantity);
        revenue += t.price() * quantity;
        cout << "\nBooking Successful!";
        cout << "\nTicket Price: Rs. " << t.price();
        cout << "\nQuantity: " << quantity;
        cout << "\nTotal Amount: Rs. "<< t.price() * quantity << endl;
    }
    void showSummary()
    {
        cout << "\n------ Event Summary ------";
        cout << "\nVenue Capacity: " << capacity;
        cout << "\nTotal Tickets Sold: " << Ticket::getTotalSold();
        cout << "\nRemaining Seats: " << capacity - Ticket::getTotalSold();
        cout << "\nTotal Revenue: Rs. " << revenue << endl;
    }
};
int main()
{
    Event e1;
    RegularTicket r1;
    VIPTicket v1;
    StudentTicket s1;
    int choice, quantity;
    do
    {
        cout << "\n\n===== EVENT TICKET BOOKING =====";
        cout << "\n1. Regular Ticket (Rs. 530)";
        cout << "\n2. VIP Ticket (Rs. 1600)";
        cout << "\n3. Student Ticket (Rs. 320)";
        cout << "\n4. Event Summary";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;
        try
        {
            if (choice == 1)
            {
                cout << "Enter quantity: ";
                cin >> quantity;
                e1.bookTicket(r1, quantity);
            }
            else if (choice == 2)
            {
                cout << "Enter quantity: ";
                cin >> quantity;
                e1.bookTicket(v1, quantity);
            }
            else if (choice == 3)
            {
                cout << "Enter quantity: ";
                cin >> quantity;
                e1.bookTicket(s1, quantity);
            }
            else if (choice == 4)
            {
                e1.showSummary();
            }
            else if (choice == 5)
            {
                cout << "\nThank You!";
            }
            else
            {
                cout << "\nInvalid Choice!";
            }
        }
        catch (const char *msg)
        {
            cout << "\nError: " << msg << endl;
        }

    } 
    while (choice != 5);
    cout << "\n\nFinal Report:";
    e1.showSummary();

    return 0;
}
