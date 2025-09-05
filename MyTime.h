//* 
//  @file: MyTime.h
//  @name: Evan Williamson
//  @date: 9/4/25
//  @desc: Header file for MyTime class
//**

#include <iostream>
    
class MyTime
{   
	public:
		// MyTime()
		// @brief: constructor with default parameters
		// @param: h is the hours
		// @param: m is the minutes
		// @return: a MyTime object
		MyTime(int h = 0, int m = 0);   

		// Member functions

		// Reset()
		// @brief: sets time to given hours and minutes
		// @param: h is the hours
		// @param: m is the minutes
		// @return: modified MyTime object
		void Reset(int h, int m);

		// input()
		// @brief: takes input from an input
		// @param: ins is the input stream
		// @return: modified MyTime object
		void input(std::istream& ins);            

		// output()
		// @brief: outputs time to an output stream
		// @param: outs is the output stream
		// @return: cout line
		void output(std::ostream& outs)const;

		//get_hours()
		// @brief: returns the hours
		// @return: hours
		int get_hours() const{return hours;}

		//get_minutes()
		// @brief: returns the minutes
		// @return: minutes
		int get_minutes() const{return minutes;}

		//Operator overloads

		// + operator
		// @brief: adds two MyTime objects by time
		// @param: t is added to the current object
		// @return: the sum of the two times
        MyTime operator + (const MyTime& t) const;

		// - operator
		// @brief: subtracts two MyTime objects by time
		// @param: t is subtracted from the current object
		// @return: the difference of the two times
		MyTime operator - (const MyTime& t) const;
	
		// * operator
		// @brief: multiplies a MyTime object by a number
		// @param: num is the number to multiply by
		// @return: the product of the time and number
		MyTime operator * (const int num) const;

		// / operator
		// @brief: divides a MyTime object by a number
		// @param: num is the number to divide by
		// @return: the quotient of the time and number
		MyTime operator / (const int num) const;

		// Bool operators 

		// == operator
		// @brief: checks if two times are equal
		// @param: t is compared to the current object
		// @return: true if times match, false if they don't
		bool operator == (const MyTime& t) const;

		// < operator
		// @brief: checks if one time is less than another
		// @param: t is compared to the current object
		// @return: true if current object is less than t, false if not
		bool operator < (const MyTime& t) const;

		// <= operator
		// @brief: checks if one time is less than or equal to another
		// @param: t is compared to the current object
		// @return: true if current object is less than or equal to t, false if not
		bool operator <= (const MyTime& t) const;
   
  	private:
		//simplify()
		// @brief: simplifies the time so that minutes is less than 60
		// @return: modified time
		void simplify();
		int hours;        // hours can be > 24
		int minutes;      // 0 <= minutes <= 59
 };

// Non-member operator overloads

// >> operator
// @brief: takes input from an input stream
// @param: ins is the input stream
// @param: t is the MyTime object to input into
// @return: ins
std::istream& operator >>(std::istream& ins, MyTime& t);

// << operator
// @brief: outputs time to an output stream
// @param: outs is the output stream
// @param: t is the time to output
// @return: outs
std::ostream& operator <<(std::ostream& outs, const MyTime& t);