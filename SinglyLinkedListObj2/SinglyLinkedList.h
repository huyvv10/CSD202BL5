#pragma once
#include "Node.h"

class SinglyLinkedList{
	public:
		Node *head, *tail;
		
		SinglyLinkedList();
		~SinglyLinkedList();
		
		bool isEmpty();
		//Do nothing if the first character of name is 'x' case insensitivity
		//Add a new car to the beginning of the list otherwise
		void addFirst(int xId,const std::string& xName, double xPrice);
		
		//Do nothing if car's name including character 'x' case insensitive
		//Add a new car to the last of the list otherwise
		void addLast(int xId,const std::string& xName, double xPrice);
		
		void display();
		
		//Display the car list with price in the range [p1, p2]
		void displayByPrice(double p1, double p2);
		
		//Return number of nodes within the list
		int countNode();
		
		//Return the average price of all cars
		double avgPrice();
		
		//Increase 20% of all cars whose prices are greater than the average price
		void modifyPriceUnderAverage();
		
		//Return the maximum price (the most expensive car)
		double getMaxPrice();

		Node* getNodeAtPos(int pos) ;
		void removeFirst();
		void removeLast();
		void removeAtPos(int pos);		
		
		int getPosMaxTheK(int theK);
		//Move the car whose price is the most expensive car to the last.
		//Move the second car in case there are more than 2 cars have the same price.
		void moveToLast();
		
		
};