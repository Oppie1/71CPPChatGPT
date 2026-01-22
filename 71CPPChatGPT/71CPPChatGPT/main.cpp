#include<iostream>
#include<string>
using namespace std;

//Focus: String::at() for bounds-checked indexing, string::length() for size queries
int main() {
	
	//Part 1: Basic string operations
	string s1 = "omgwtfbbq";

	//Indices are 0-based; at() will get an error (stop program) if index is out of bounds (e.g. at(20)
	cout << "Character at index 3: " << s1.at(3) << endl;

	//Iterate with length() just like an array
	cout << "Full string output via loop: " << endl;
	for (int x = 0; x < s1.length(); x++) {
		cout << s1.at(x);
	}
	cout << "----------------------------------------------------" << endl;

	//Part 2: Reading full lines(getline)
	//getline captures everything up to the newline, including spaces

	string x;
	cout << "Enter a full sentence demonstrating getline: \n";

	getline(cin, x);
	cout << "You entered: " << x << endl;
	cout << "\n----------------------------------------------------------" << endl;

	//Part 3: String assignment and copying

	cout << "Demonstating string assignment... " << endl;

	s1 = "hamster";

	string s2;
	string s3;

	
	s2 = s1;//Copy via opertor =
	s3.assign(s1);//Copy via assign

	
	cout << "s1: " << s1 << " s2: " << s2 << " s3: " << s3 << endl;
	cout << "--------------------------------------------------------------" << endl;

	//Part 4: Reading single words (cin)
	//Opertor>>stops at whitespace, so only the first token is captured
	string bucky;
	cout << "Enter a sentence with spaces demonstrating cin limitation: \n";
	cin >> bucky;
	cout << "The string I entered (first word only) is " << bucky << endl;

}