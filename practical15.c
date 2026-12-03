// An electricity board charges customers according to the following slabs:

// First 100 units: Rs 5 per unit

// Next 100 units (101 to 200): Rs 7 per unit

// Next 100 units (201 to 300): Rs 10 per unit

// Above 300 units: Rs 12 per unit

// A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

 

// Input Format:

// A single non-negative integer U, the units consumed.

 

// Output Format:

// Print two lines:

// Energy Charge = Rs <amount>

// Total Bill = Rs <amount>

 

// Constraints:

// 0 <= U <= 10^5

 

// Sample Input:

// 250

 

// Sample Output:

// Energy Charge = Rs 1700

// Total Bill = Rs 1750

 

// Explanation:

// First 100 units cost 100 x 5 = 500. The next 100 units cost 100 x 7 = 700. The remaining 50 units cost 50 x 10 = 500. Energy charge = 1700, and with Rs 50 meter charge the total is Rs 1750.



//  previousReport a problemnext 

// C

// #include <stdio.h>
// /* Include other headers as needed */
// int main()
// {

//     /* Enter your code here. Read input from STDIN. Print output to STDOUT */
//     return 0;
// }
// 1
// #include <stdio.h>
// 2
// /* Include other headers as needed */
// 3
// int main()
// 4
// {
// 5
// ​
// 6
//     /* Enter your code here. Read input from STDIN. Print output to STDOUT */
// 7
//     return 0;
// 8
// }
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int units,fee,bill;
    scanf("%d",&units);
    if(units<=100){
        fee = 5;
        bill = units * 5;
    }else if(units<=200){
        bill = 100*5 + (units-100)*7;
    }else if(units<=300){
        bill = 100*5 + 100*7 + (units-200)*10;
    }else{
        bill = 100*5 + 100*7 + 100*10 + (units-300)*12;
    }
    int total_bill = bill + 50;
    printf("Energy Charge = Rs %d\n",bill);
    printf("Total Bill = Rs %d",total_bill);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
