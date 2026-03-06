#ifndef COURSE_H
#define COURSE_H

#include<iostream>
#include<string>
using namespace std;

class Course
{
	private:
		string courseName;
		int creditHours;
	public:	
	    Course()
	    {
	    	courseName="";
	    	creditHours=0;
		}
		
		Course(string cn,int ch)
		{
			courseName=cn;
			creditHours=ch;
		}
		
		Course(const Course &obj)
		{
			courseName=obj.courseName;
			creditHours=obj.creditHours;
		}
		
		//Setters
		void setCn(string cn) {
			courseName=cn;
		}
		
		void setCh(int ch) {
			creditHours=ch;
		}
		
		//Getters
		string getCn() const
		{
			return courseName;
		}
		
		int getCh() const
		{
			return creditHours;
		}
		
		void displayCoursedata() 
		{
			cout<<"Course Name: "<<courseName<<endl;
			cout<<"Credit Hours: "<<creditHours<<endl;
		}
		
};
#endif