#include "Car.h"
#include <iostream>
#include <iomanip>

Car::Car(): id(0), name(""), price(0.0) {}

Car::Car(int _id,const std::string& _name, double _price) :
	id(_id), name(_name), price(_price) {}

void Car::showCar() {
	std::cout<<"("<<id<<","<<name<<","<<std::fixed<<std::setprecision(2)<< price<<")";
}
