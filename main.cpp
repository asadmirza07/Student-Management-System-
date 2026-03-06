#include<iostream>
#include<fstream>
#include <vector>
#include "Student.h"
using namespace std;

// ? Function to save all students to file
void saveToFile(const vector<Student>& students) {
    ofstream file("students.txt");
    if (!file) {
        cout << "Error opening file for writing!" << endl;
        return; 
    }

    for (const auto &s : students) {
        // Saving basic student info and course details
        file << s.getName() << " "
             << s.getRoll() << " "
             << s.getGpa() << " "
             << s.getCourseName() << " "
             << s.getCreditHours() << endl;
    }

    file.close();
    cout <<  "Data saved successfully to students.txt"<<endl;
}

// ? Function to load students from file
void loadFromFile(vector<Student>& students) {
    ifstream file("students.txt");
    if (!file) {
        cout << "No previous data found. Starting fresh."<<endl;
        return;
    }

    string name, course;
    int roll, ch;
    float gpa;

    while (file >> name >> roll >> gpa >> course >> ch) {
        Student s(name, roll, gpa, course, ch);
        students.push_back(s);
    }
    file.close();
    cout << " Data loaded from students.txt!"<<endl;
}

int main() 
{
	vector<Student> students;
	int choice;
	
	loadFromFile(students);
	
	do
	{
		cout<<"----Student Management System----"<<endl;
		cout<<"1: Add Student"<<endl;
		cout<<"2: Display Students"<<endl;
		cout<<"3: Search Students by Roll Number"<<endl;
		cout<<"4: Compare Two Students"<<endl;
		cout<<"5: Exit"<<endl;
		cout<<"Enter you choice"<<endl;
		cin>>choice;
		cout<<endl;
		
		switch(choice)
		{
			case 1:
			{
			string n,cn;
			int r,ch; 
			float g;
			cin.ignore();			
			cout<<"Enter the student name"<<endl;
			getline(cin,n);
			
			cout<<"Enter the roll number"<<endl;
			cin>>r;
			
			cout<<"Enter the gpa"<<endl;
			cin>>g;
			
			cin.ignore();
			cout<<"Enter the course name"<<endl;
			getline(cin,cn);
			
			cout<<"Enter the credit hours"<<endl;
			cin>>ch;
			
			Student s(n,r,g,cn,ch);
			students.push_back(s);
			
			cout<<"Successfully added "<<endl;
			break;
		    }
		    
		    case 2:
		    {
		    	if(students.empty())
		    	cout<<"No students available"<<endl;
		    	else
		    	{
		    		cout<<"----All Students----"<<endl;
		    		for(int i =0; i <students.size();i++)
		    		{
		    			cout<<"Student "<<i+1<<" Info: "<<endl;
		    			students[i].display();
					}
				}
			}break;
			
			case 3:
			{
				if(students.empty())
				{
				cout<<"No students available to search"<<endl;
				break;
				}
				
				int roll;
				cout<<"Enter the roll number"<<endl;
				cin>>roll;
				
				bool found=false;
				for(int i =0;i<students.size();i++)
				{
					if(students[i].getRoll()==roll)
					{
						cout<<"Student Found"<<endl;
						students[i].display();
						found =true;
						break;
					}
				}
				if (!found)
				cout<<"No students withn this roll number: "<<roll<<endl;
				
				break;
			}
			
			case 4:
			{
				if(students.size()<2)
				{
					cout<<"At least two students are required to compare."<<endl;
					break;
				}
				
				int r1,r2;
				cout<<"Enter the roll number of first student"<<endl;
				cin>>r1;
				
				cout<<"Enter the roll number of second student"<<endl;
				cin>>r2;
				
				Student *s1=nullptr;
				Student *s2=nullptr;
				
				for(int i =0;i < students.size() ; i++)
				{
					if (students[i].getRoll()==r1)
					s1=&students[i];
					if(students[i].getRoll()==r2)
					s2=&students[i];
				}
				
				if(s1 && s2)
				{
					cout<<"Comparing students"<<endl;
					if(*s1==*s2)
					cout<<"Both have same roll number"<<endl;
					else if(*s1>*s2)
					cout<<s1->getName()<<" has higher GPA than "<<s2->getName()<<endl;
					else if (*s1<*s2)
					cout<<s2->getName()<<" has higher GPA than "<<s1->getName()<<endl;
					
				}
				else 
				{
					cout<<"One or both roll numbers not found"<<endl;
					
				}
				break;
				
			}
			
			case 5:
				{
					cout<<"Saving file and Exiting program..."<<endl;
					saveToFile(students);
					break;
				}
				
				default:
					cout<<"Invalid Choice. Please try again"<<endl;
		} 
	}while(choice !=5);
	
	
	return 0;
}