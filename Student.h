#ifndef STUDENT_H
#define STUDENT_H

#include<iostream>
#include<string>
#include"Course.h"
using namespace std;

class Student
{
	private:
		string name;
		int rollNo;
		float gpa;
		Course*course;
	public:	
	    Student()
	    {
	    	name="";
	    	rollNo=0;
	    	gpa=0.0;
	    	course=nullptr;
		}
		
		Student(string n, int r, float g,string cn, int ch)
		{
			name=n;
			rollNo=r;
			gpa=g;
			course=new Course(cn,ch);
		}
		
		Student(const Student &obj)
		{
			name=obj.name;
			rollNo=obj.rollNo;
			gpa=obj.gpa;
			if(obj.course!=nullptr)
				course = new Course(*obj.course);
			else
			    course=nullptr;	
		}
		
		Student &operator=(const Student &obj)
		{
			if(this != &obj)
			{
				name=obj.name;
				rollNo=obj.rollNo;
				gpa=obj.gpa;
				
				delete course;
				
				if(obj.course != nullptr)
				course=new Course(*obj.course);
				else
				course=nullptr;
		    }
		return *this;
	    }
	    bool operator ==(const Student &obj) const
	    {
	    	return rollNo==obj.rollNo;
		}
		
		bool operator >(const Student &obj) const
		{
			return gpa>obj.gpa;
		}
		
		bool operator<(const Student &obj) const
        {
            return gpa < obj.gpa;
        }
		
		~Student()
		{
			delete course;
		}
		
		string getName() const
        {
            return name;
        }

		
		void display() const 
		{
			cout<<"Name: "<<name<<endl;
			cout<<"Roll Number: "<<rollNo<<endl;
			cout<<"GPA: "<<gpa<<endl;
			if(course!=nullptr)
			{
				cout<<"Course Info"<<endl;
				course->displayCoursedata();
			}
			cout<<endl;
		}
	int getRoll() const
	{
		return rollNo;
		}	
		// in Student.h, inside class Student (with the other getters)
float getGpa() const
{
    return gpa;
}

	string getCourseName() const 
		{
        if (course != nullptr)
        return course->getCn();
        return "N/A";
        }

    int getCreditHours() const 
	{
        if (course != nullptr)
        return course->getCh();
        return 0;
        }

};


#endif