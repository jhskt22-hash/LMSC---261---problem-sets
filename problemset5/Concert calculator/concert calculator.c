
#include <stdio.h>

// Function prototypes
double calculate_total(double ticket_price, int tickets_purchased);
double calculate_revenue(double ticket_price, int venue_capacity);

int main(void) {
    // concert details
    double ticket_price = 80.00;
    int tickets_purchased = 5;
    int venue_capacity = 30000;

    // Function calls stored in variables
    double purchase_total = calculate_total(ticket_price, tickets_purchased);
    double potential_revenue = calculate_revenue(ticket_price, venue_capacity);

    // Output format
    printf("Concert: Jazz Night\n");
    printf("Ticket Price: $%.2f\n", ticket_price);
    printf("Tickets Purchased: %d\n", tickets_purchased);
    printf("Purchase Total: $%.2f\n", purchase_total);
    printf("Venue Capacity: %d\n", venue_capacity);
    printf("Potential Revenue: $%.2f\n", potential_revenue);

    return 0;
}

double calculate_total(double ticket_price, int tickets_purchased) {
    return ticket_price * tickets_purchased;
}

double calculate_revenue(double ticket_price, int venue_capacity) {
    return ticket_price * venue_capacity;
}
