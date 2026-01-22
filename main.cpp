/*
*           Dog Program --- Class Activity 1 --- COMS-2213
* Creates a Dog class that makes dogs with name, age, and breed variables.
* 
* By: Joy Skaggs  
* 
*/

#include <iostream>
#include <string>

using namespace std;


class Dog {

private: // data members
	string name;
	int age;
	string breed;

public:

	//Setter functions

	void setName(string n) {
		name = n;
	}

	void setAge(int a) {
		age = a;
	}

	void setBreed(string b) {
		breed = b;
	}

	//Getter Functions
	string getName() {
		return name;
	}

	int getAge() {
		return age;
	}

	string getBreed() {
		return breed;
	}

	//Other Functions

	string bark() {
		return "Woof! Woof!";
	}

};


int main() {

	Dog dog; //create the dog

	//set name, age, and breed
	dog.setName("Ralph"); 
	dog.setAge(7);
	dog.setBreed("Huskey");

	//output name, age, and breed
	cout << "My dog is named " << dog.getName() << endl;
	cout << "My dog is " << dog.getAge() << " years old" << endl;
	cout << "My dog is of the " << dog.getBreed() << " breed" << endl;

	//make the dog bark
	cout << "Listen to " << dog.getName() << " bark!" << endl << dog.bark() << endl;

	//A year in time passes, so dog gets older by one year
	dog.setAge(8);
	cout << "After one year..." << endl << dog.getName() << " is now " << dog.getAge() << " years old!";

	return 0;

}
