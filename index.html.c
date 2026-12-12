#include <stdio.h>
#include <string.h>
#include<stdlib.h>
#define MAX_PASSENGERS 6
struct Passenger
{
    char name[30];
    int age;
    int fare;
    int seat_no;
};
struct Booking
{
    int booking_id;

    struct Passenger passengers[6];

    int passenger_count;

    int train;
    int date;
    int time;
    int coach;
    int seat_type;

    int seats_booked;
    int fare;
    int total_fare;

    int status;
};
struct Booking bookings[100];
void bookticket();
void cancelticket();
void checkAvailability();
void viewBooking();
int seats[3][2][3][2];
int count =0;
int booking_count =0;
int next_id =101;
char e[]="Pune";
char f[]="Mumbai";
char g[]="Nagpur";
int main() { int i,j,k,l;
             int choice;
             for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            for(k=0;k<3;k++){
                for(l=0;l<2;l++){
                    seats[i][j][k][l]=100;
                    
                }
            }
        }
    }
  do{
      printf("\n1.Book Ticket");
      printf("\n2.Cancel Ticket");
      printf("\n3.Check Availability");
      printf("\n4.View booking");
      printf("\n5.Exit");
      printf("\nEnter your choice: ");
      scanf("%d",&choice);

      switch(choice){
          case 1:
          bookticket();
          break;

          case 2:
          cancelticket();
          break;

              case 3:
          checkAvailability();
          break;

          case 4:
          viewBooking();
          break;

          case 5:
          exit(0);
          break;

          default:
          printf("\nInvalid choice!");
          
      }
  }
      while(choice!=5);

    
    return 0;
}
void checkAvailability()
{
    int v,p,q,r;

    printf("\nSelect Train:");
    printf("\n1. Deccan Express");
    printf("\n2. Vande Bharat");
    printf("\n3. Rajdhani Express");
    printf("\nEnter choice: ");
    scanf("%d",&v);

    printf("\nSelect timing (1 or 2): ");
    scanf("%d",&p);

    printf("\nSelect coach:");
    printf("\n1. First Class AC-Coach");
    printf("\n2. AC-2Tier Coach");
    printf("\n3.General Coach");
    scanf("%d",&q);

    printf("\nSelect seat type:");
    printf("\n1. Sleeper");
    printf("\n2. Non-Sleeper");
    scanf("%d",&r);

    if(v>=1 && v<=3 && p>=1 && p<=2 &&
       q>=1 && q<=3 && r>=1 && r<=2)
    {
        printf("\nAvailable seats: %d",
        seats[v-1][p-1][q-1][r-1]);
    }
    else
    {
        printf("\nInvalid selection!");
    }
}
void viewBooking()
{
  int search_id;
    int found = 0;
    int i;

    if(booking_count == 0)
    {
        printf("\nNo bookings available!");
        return;
    }

    printf("\nEnter your Booking ID: ");
    scanf("%d",&search_id);

    for(i=0; i<booking_count; i++)
    {
        if(bookings[i].booking_id == search_id)
        {
            found = 1;

            if(bookings[i].status == 1)
            {
                printf("\n\n======= BOOKING DETAILS =======");

                printf("\nBooking ID: %d",bookings[i].booking_id);

                int j;

for(j=0; j<bookings[i].seats_booked; j++)
{
    printf("\nPassenger %d:",j+1);

    printf("\nName: %s",
    bookings[i].passengers[j].name);

    printf("\nAge: %d",
    bookings[i].passengers[j].age);

    printf("\nFare: %d",
    bookings[i].passengers[j].fare);
}

                printf("\nTrain Number: %d",bookings[i].train);

                printf("\nTravel Date: %d",bookings[i].date);

                printf("\nTiming: %d",bookings[i].time);

                printf("\nCoach: %d",bookings[i].coach);

                printf("\nSeat Type: %d",bookings[i].seat_type);

                printf("\nSeats Booked: %d",bookings[i].seats_booked);

                printf("\nFare Per Passenger: %d",bookings[i].fare);

                printf("\nTotal Fare: %d",
                bookings[i].fare * bookings[i].seats_booked);

                printf("\nBooking Status: Confirmed");

                printf("\n===============================");
            }
            else
            {
                printf("\nThis booking has been cancelled!");
            }

            break;
        }
    }

    if(found == 0)
    {
        printf("\nInvalid Booking ID!");
    }
}  
void bookticket()
{
    char a[14], b[14];
    int c,p,q,r,v;
    int book;
    int Total_fees;
    int i;
    int base_fare;
    count=0; 
    
    
    printf("\nEnter your city: ");
    scanf("%13s",b);

    if(strcmp(b,g)==0 || strcmp(b,f)==0 ||
       strcmp(b,e)==0)
    {
        printf("\nSearch your destination: ");
        scanf("%13s",a);
    }
    else
    {
        printf("\nUnavailable city!");
        return;
    }

    // Destination validation
    if(strcmp(a,e)!=0 && strcmp(a,f)!=0 &&
       strcmp(a,g)!=0)
    {
        printf("\nDestination unavailable!");
        return;
    }

    if(strcmp(a,b)==0)
    {
        printf("\nSource and destination cannot be same!");
        return;
    }

    // Route fare
    if((strcmp(b,e)==0 && strcmp(a,g)==0) ||
       (strcmp(a,e)==0 && strcmp(b,g)==0))
    {
        count +=300;
            printf("Route-fare of Rs 300 added.");
    }
    else if((strcmp(b,f)==0 && strcmp(a,g)==0) ||
            (strcmp(a,f)==0 && strcmp(b,g)==0))
    {count +=200;
        printf("Route-fare of Rs 200 added.");
    }
    else if((strcmp(b,f)==0 && strcmp(a,e)==0) ||
            (strcmp(a,f)==0 && strcmp(b,e)==0))
    {count +=100;
        printf("Route-fare of Rs 100 added.");
    }
    else
    {
        printf("\nInvalid route!");
        return;
    }

    // Travel date
    printf("\nEnter travelling date (1-31): ");
    scanf("%d",&c);

    if(c<1 || c>31)
    {
        printf("\nInvalid date!");
        return;
    }

    // Train selection
    printf("\nAvailable trains:");
    printf("\n1. Deccan Express");
    printf("\n2. Vande Bharat");
    printf("\n3. Rajdhani Express");

    printf("\nEnter train choice: ");
    scanf("%d",&v);

    if(v<1 || v>3)
    {
        printf("\nInvalid train choice!");
        return;
    }

    // Timing
    printf("\nSelect timing:");
    printf("\n1. Morning");
    printf("\n2. Evening");

    printf("\nEnter timing: ");
    scanf("%d",&p);
    if(p<1 || p>2)
    {
        printf("\nInvalid timing!");
        return;
    }
    printf("\nSelect coach:");
    printf("\n1. First Class Coach");
    printf("\n2.AC-2Tier Coach");
    printf("\n3.General Coach");

    printf("\nEnter coach choice: ");
    scanf("%d",&q);

    if(q<1 || q>3)
    {
        printf("\nInvalid coach choice!");
        return;
    }

    if(q==1)
        count += 250;
        else if(q==2)
            count+=200;
    else
        count += 150;
    printf("\nSelect seat type:");
    printf("\n1. Sleeper");
    printf("\n2. Non-sleeper");

    printf("\nEnter seat type: ");
    scanf("%d",&r);

    if(r<1 || r>2)
    {
        printf("\nInvalid seat choice!");
        return;
    }

    if(r==1)
        count += 450;
    else
        count += 350;
    base_fare = count;
   // Number of passengers

printf("\nEnter number of passengers (1-6): ");
scanf("%d",&book);

if(book<=0 || book>MAX_PASSENGERS)
{
    printf("\nInvalid passenger count!");
    return;
}

// Check available seats

if(book > seats[v-1][p-1][q-1][r-1])
{
    printf("\nOnly %d seats available!",
    seats[v-1][p-1][q-1][r-1]);
    return;
}

// Check booking limit

if(booking_count >= 100)
{
    printf("\nBooking limit reached!");
    return;
}

// Collect individual passenger details

Total_fees = 0;

for(i=0; i<book; i++)
{
    printf("\n\nPassenger %d Details",i+1);

    printf("\nEnter passenger name: ");
    scanf("%29s",
    bookings[booking_count].passengers[i].name);

    printf("Enter passenger age: ");
    scanf("%d",
    &bookings[booking_count].passengers[i].age);

    if(bookings[booking_count].passengers[i].age<=0 ||
       bookings[booking_count].passengers[i].age>120)
    {
        printf("\nInvalid age!");
        return;
    }

    // Calculate individual fare

    if(bookings[booking_count].passengers[i].age < 12)
    {
        bookings[booking_count].passengers[i].fare =
        base_fare / 2;

        printf("Child discount applied!");
    }
    else
    {
        bookings[booking_count].passengers[i].fare =
        base_fare;
    }

    Total_fees +=
    bookings[booking_count].passengers[i].fare;
}

printf("\nTotal amount: %d",Total_fees);

    seats[v-1][p-1][q-1][r-1] -= book;

    // Generate booking ID
    bookings[booking_count].booking_id = next_id++;

   
    bookings[booking_count].train = v;
    bookings[booking_count].date = c;
    bookings[booking_count].time = p;
    bookings[booking_count].coach = q;
    bookings[booking_count].seat_type = r;

    // Save booking details
    bookings[booking_count].seats_booked = book;
    bookings[booking_count].fare = count;
    bookings[booking_count].status =1;

    booking_count++;
    printf("\n\n========== TICKET CONFIRMED ==========");

    printf("\nBooking ID: %d",next_id-1);
   for(i=0; i<book; i++)
{
    printf("\nPassenger %d: %s",
    i+1,bookings[booking_count-1].passengers[i].name);

    printf("\nAge: %d",
    bookings[booking_count-1].passengers[i].age);
} 
    printf("\nNumber of Seats: %d",book);
    printf("\nTrain Number: %d",v);
    printf("\nTravel Date: %d",c);
    printf("\nTotal Fare: %d",Total_fees);}

    void cancelticket()
{
    int id, i, found=0;
    int cancel_seats, refund;

    printf("\nEnter Booking ID: ");
    scanf("%d",&id);

    for(i=0; i<booking_count; i++)
    {
        if(bookings[i].booking_id == id)
        {
            found=1;

            if(bookings[i].status == 0)
            {
                printf("\nThis ticket is already cancelled!");
                return;
            }

        int j;

for(j=0; j<bookings[i].seats_booked; j++)
{
    printf("\nPassenger %d: %s",
    j+1,bookings[i].passengers[j].name);
}

            printf("\nSeats Booked: %d",
                   bookings[i].seats_booked);

            printf("\nFare Per Passenger: %d",
                   bookings[i].fare);

            printf("\nEnter number of seats to cancel: ");
            scanf("%d",&cancel_seats);

            if(cancel_seats <= 0 ||
               cancel_seats > bookings[i].seats_booked)
            {
                printf("\nInvalid cancellation quantity!");
                return;
            }

            // Calculate refund
            refund = cancel_seats *
                     (bookings[i].fare - 50);

            if(refund < 0)
                refund = 0;

            // Restore available seats
            seats[bookings[i].train-1]
                 [bookings[i].time-1]
                 [bookings[i].coach-1]
                 [bookings[i].seat_type-1]
                 += cancel_seats;

            // Update booking record
            bookings[i].seats_booked -= cancel_seats;

            if(bookings[i].seats_booked == 0)
            {
                bookings[i].status = 0;
            }

            printf("\n\n===== CANCELLATION SUCCESSFUL =====");

            printf("\nCancelled Seats: %d",cancel_seats);
            printf("\nRefund Amount: %d",refund);

            printf("\nRemaining Booked Seats: %d",
                   bookings[i].seats_booked);

            printf("\n===================================");

            break;
        }
    }

    if(found == 0)
    {
        printf("\nInvalid Booking ID!");
    }
}