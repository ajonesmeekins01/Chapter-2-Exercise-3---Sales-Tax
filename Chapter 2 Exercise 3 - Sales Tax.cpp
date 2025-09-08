/* Program File Name: Chapter2.Sales Tax
Programmer: Autayshia Jones-Meekins
Date: September 7, 2025
Requirements:
Write a program that will compute the total sales tax on a $95 purchase. 
Assume the sales tax is 4 percent, and the county sales tax is 2 percent.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	// purchaseamount
	double purchaseamount = 0.0;
	std::cout << "...................." << endl;
	std::cout << " Sales Tax Calculator " << endl;
	std::cout << "....................." << endl;
	std::cout << "Enter Purchase Amount: $";
	std::cin >> purchaseamount;

	// tax rates
	double statetaxrate = 0.04; //4% state tax
	double countytaxrate = 0.02; //2% county tax

	// calculate taxes
	double statetax = purchaseamount * statetaxrate;
	double countytax = purchaseamount * countytaxrate;
	double totaltax = statetax + countytax;

	// calculate total cost
	double totalcost = purchaseamount + totaltax;

	//results
	std::cout << fixed << setprecision(2); // always 2 decimal places
	std::cout << "  ------- Tax Breakdown ------" << endl;
	std::cout << "Purchase Amount: $" << purchaseamount << endl;
	std::cout << "State sales tax (4%): $" << statetax << endl;
	std::cout << "County sales tax (2%): $" << countytax << endl;
	std::cout << ".............................." << endl;
	std::cout << "Total sales tax: $" << totaltax << endl;
	std::cout << "Final total cost: $" << totalcost << endl;
	std::cout << ".............................." << endl;

	std::cout << "Thank you for using my calculator!" << endl;

	return 0; 
}