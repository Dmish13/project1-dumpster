// Daniel Misherky
// U93099650
// This program will be used to calculate the cost of a dumpster rental
// according to the amount of days rented given a flat first day fee
// and a per week maximum of the rental according to the type of dumpster
// that is being rented.

#include <stdio.h>

#define tenyd_day1 120 // Macro definitions for first day fee per each type of dumpster
#define twentyyd_day1 150
#define thirtyyd_day1 180
#define fortyyd_day1 200

#define dailyrate_dump1 80 // Macro definitions for daily rate after first day per each type of dumpster
#define dailyrate_dump2 100
#define dailyrate_dump3 120
#define dailyrate_dump4 140

#define MAX_1 380 // Macro definitions for per week maximum of rental per each dumpster
#define MAX_2 420
#define MAX_3 520
#define MAX_4 600

int main(void){
	
	int dump,days,final; // dump for type of dumpster, days for number of days rented, final for total charge of rental
	printf("Please select from four types of dumpsters: 1, 2, 3, and 4\n");
	printf("Enter dumpster selection:");
	scanf("%d", &dump); // User inputs the the type of dumpster rented

	switch(dump) { // Uses different cases to determine the total charge based on type of dumpster rented
		case 1: // Only done if user inputs 1
			printf("Enter days:");
			scanf("%d", &days);
			if(days<0){
				printf("Invalid days."); // days rented must be greater than or equal to zero
			}
			else{
				if(days==0){
					final = 0; // Zero days means zero charge
				}
				else{
					if(days>=7){
						final = MAX_1*(days/7) + (dailyrate_dump1 * (days%7)); // Allows for calculation of rental given maximums
						if(dailyrate_dump1 *(days%7) >=MAX_1){ // Checks if daily rates outside of per week maxes are less than max 
							final = MAX_1 *(days/7) + MAX_1; // Changes second term of final to just be the per week max
						}
					}												
					else{							
						final = tenyd_day1 + (dailyrate_dump1 * (days-1)); // Regular calculation if rental is less than a week
						if(final>=MAX_1){ // Checks if charge for rentals is less than a the per week max
							final = MAX_1;
						}	
					}
				}	
			
			
				printf("Charge($):%d", final); // Displays final charge
			}	 	
			break; // Ends switch after case is completed
		case 2: // Only done if user inputs 2
			printf("Enter days:");
            scanf("%d", &days);
            if(days<0){
            	printf("Invalid days.");
			}
            else{
                if(days==0){
                    final = 0;
				}
                else{
                    if(days>=7){
                        final = MAX_2 *(days/7)+ (dailyrate_dump2*(days%7));
						if(dailyrate_dump2*(days%7) >=MAX_2){
							final = MAX_2 *(days/7) + MAX_2;
						}
					}	
				
                        else{
                            final = twentyyd_day1 + (dailyrate_dump2 * (days-1));
							if(final>=MAX_2){
								final = MAX_2;
							}
						}
				}
				printf("Charge($):%d", final);
				
			}
			break;
		case 3: // Only done if user inputs 3
			printf("Enter days:");
            scanf("%d", &days);
            if(days<0){
            	printf("Invalid days.");
			}
            else{
                if(days==0){
                    final = 0;
				}
                else{
                    if(days>=7){
                        final = MAX_3 *(days/7)+ (dailyrate_dump3*(days%7));
						if(dailyrate_dump3*(days%7) >=MAX_3){
							final = MAX_3 *(days/7) + MAX_3;
						}
					}	
				
                        else{
                            final = thirtyyd_day1 + (dailyrate_dump3 * (days-1));
							if(final>=MAX_3){
								final = MAX_3;
							}
						}
				}
				printf("Charge($):%d", final);
			
			}
			break;
		case 4: // Only done if user inputs 4
			printf("Enter days:");
            scanf("%d", &days);
            if(days<0){
            	printf("Invalid days.");
			}
            else{
                if(days==0){
                    final = 0;
				}
                else{
                    if(days>=7){
                        final = MAX_4 *(days/7)+ (dailyrate_dump4*(days%7));
						if(dailyrate_dump4*(days%7) >=MAX_4){
							final = MAX_4 *(days/7) + MAX_4;
						}
					}	
				
                        else{
                            final = fortyyd_day1 + (dailyrate_dump4 * (days-1));
							if(final>=MAX_4){
								final = MAX_4;
							}
						}
				}
				printf("Charge($):%d", final);
			}
			break;
		default: // Only done if user does not pick an option from 1 to 4
			printf("Invalid selection. Select from 1 to 4.");
			break;
	}
	printf("\n"); // Adds new line at the end of program
	return 0;
}  
