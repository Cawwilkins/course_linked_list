/**********************************************************************
** File:      course.cpp
** Project:   CMSC 341 Project 0, Spring 2025
** Author:    Christian Wilkins
** Date:      2/11/2025
** Section:   2
** E-mail:    cwilkin2@umbc.edu
**
** This file contains the function definitions of the course and
** section classes. Included are various methods for each class such
** as their constructors, destructors, averages among students and
** tests, and various other features.
**
**
***********************************************************************/


#include "course.h"


// Default constructor for Course
Course::Course()
{
  m_numSections = 0;
  m_maxNumSections = 0;
  m_course = nullptr;
}


// Overloaded constructor for Course
Course::Course(int maxNumSections)
  : m_maxNumSections(maxNumSections)
{
  m_numSections = 0;

  // Input validation
  if (m_maxNumSections < 0)
  {
    m_maxNumSections = 0;

    // Max number of sections is 0 so m_course should be nullptr
    m_course = nullptr;
  }
  
  else
  {
    // Allocate m_course w an array of section pointers
    m_course = new Section*[m_maxNumSections];
  }
}


// Course destructor
Course::~Course()
{
  // Loop through m_course and delete each section
  for (int i = 0; i < m_numSections; i++)
  {
    delete m_course[i];
  }

  // Reset m_numSections
  m_numSections = 0;

  // Delete m_course and set it to nullptr
  delete[] m_course;
  m_course = nullptr;
}


// insertSection
// inserts a new section into course based on given parameters
bool Course::insertSection(int ID, string instructor, int numItems, int numStudents)
{
  // Check create the array of section ptrs if m_course is nullptr
  if (m_course == nullptr)
  {
    m_course = new Section*[DEFNUMSECTIONS];
  }

  // Check if m_course is full
  if (m_numSections == m_maxNumSections)
  {
    return false;
  }

  // Check if duplicate ID is in m_course
  for (int i = 0; i < m_numSections; i++)
  {
    if (m_course[i]->m_sectionID == ID)
    {
      return false;
    }
  }

  // Check if the section is valid
  if (numItems <= 0 || numStudents <= 0)
  {
    return false;
  }

  // Create and add the section to m_course
  m_course[m_numSections] = new Section(ID, instructor, numItems, numStudents);
  m_numSections++;
  return true;
}


// insertSection (ptr)
// Inserts a pre-existing section into course
bool Course::insertSection(Section * & aSection)
{
  // Creates an array of section ptrs if m_course = nullptr 
  if (m_course == nullptr)
  {
    m_course = new Section*[DEFNUMSECTIONS];
  }

  // Check if m_course is full 
  if (m_numSections == m_maxNumSections)
  {
    return false;
  }

  // Check for dupliate ID
  for (int i = 0; i < m_numSections; i++)
  {
    if (m_course[i]->m_sectionID == aSection->m_sectionID)
    {
      return false;
    }
  }

  // Check if section is valid
  if (aSection == nullptr)
  {
    return false;
  }

  // Check if section has valid number of students and items
  if (aSection->m_numStudents <= 0 || aSection->m_numGradingItems <= 0)
  {
    return false;
  }

  // Add section to course
  m_course[m_numSections] = aSection;
  m_numSections++;
  return true;
}


// removeSection
// Remove section from course and delete it
bool Course::removeSection(int sectionID)
{
  // Loop through course looking for specified section
  for (int i = 0; i < m_numSections; i++)
  {
    // Delete and deallocate section
    if (m_course[i]->m_sectionID == sectionID)
    {
      delete m_course[i];
      m_course[i] = nullptr;

      // shift all of the sections in course back so there
      // is not a gap in m_course
      for (int j = i; j < m_numSections-1; j++)
      {
	m_course[j] = m_course[j+1];
      }

      // Set original end of list to nullptr
      m_numSections--;
      m_course[m_numSections] = nullptr;
      return true;
    }
  }
  // If not found return false
  return false;
}


// CourseAverage
// Return average of all items of all sections
double Course::courseAverage()
{
  // check if m_course is allocated
  if (m_course == nullptr)
  {
    return 0;
  }

  // check if m_course has any sections
  if (m_numSections <= 0)
  {
    return 0;
  }
  
  double m_total = 0;   // sum of all scores
  double average = 0;   // average of all scores
  int numItems = 0;     // total number of items

  // loop through course
  for (int i = 0; i < m_numSections; i++)
  {
    // If any section has 0 students, return 0
    if (m_course[i]->m_numStudents == 0)
    {
      return 0;
    }

    // Section is valid
    else
    {
      // increment number of items by section's number of students multiplied by
      // its number of grading items
      numItems += m_course[i]->m_numStudents * m_course[i]->m_numGradingItems;

      // Loop through each student
      for (int j = 0; j < m_course[i]->m_numStudents; j++)
      {
	// Loop through each grading item
	for (int d = 0; d < m_course[i]->m_numGradingItems; d++)
	{
	  // Increment total by each grading item
	  m_total += m_course[i]->m_section[j][d];
	}
      }
    }
  }
  average = m_total/numItems;
  return average;
}


// getSection
// Returns the section given by the ID
Section * Course::getSection(int sectionID) const
{
  // Loop through course looking for section
  for (int i = 0; i < m_numSections; i++)
  {
    // If section is found return it
    if (m_course[i]->m_sectionID == sectionID)
    {
      return m_course[i];
    }
  }
  // Otherwise return null ptr
  return nullptr;
}


// Section default constructor
Section::Section()
{    
  // Set member variables to default values
  m_numStudents = 0;
  m_numGradingItems = 0;
  m_instructor = "";
  m_sectionID = 0;
  m_section = nullptr;
}

// Section overloaded constructor
Section::Section(int ID, string instructor, int items, int students)
  : m_numStudents(students), m_numGradingItems(items), m_sectionID(ID), m_instructor(instructor)
{
  // Input validation
  if (m_numStudents < 0)
  {
    m_numStudents = 0;
  }

  // Input validation
  if (m_numGradingItems < 0)
  {
    m_numGradingItems = 0;
  }

  // Input validation
  if (m_sectionID < 0)
  {
    m_sectionID = 0;
  }

  // if students and items are 0 then set m_section to nullptr
  if (m_numStudents == 0 || m_numGradingItems == 0)
  {
    m_section = nullptr;
  }

  else
  {
    // Allocate m_section with an array of double ptrs
    m_section = new double*[m_numStudents];

    // For each student, allocate an array of doubles
    for (int i = 0; i < m_numStudents; i++)
    {
      m_section[i] = new double[m_numGradingItems];
    }
  }
}


// Section destructor
Section::~Section()
{
  // if m_section is allocated
  if (m_section != nullptr)
  {
    // loop through and delete each section
    for (int i = 0; i < m_numStudents; i++)
    {
      if (m_section[i] != nullptr)
      {
	delete[] m_section[i];
	m_section[i] = nullptr;
      }
    }
  }

  // delete m_section
  delete[] m_section;
  m_section = nullptr;
}


// clear
// Resets the section to default parameters
void Section::clear()
{
  // Delete each section in m_section
  for (int i = 0; i < m_numStudents; i++)
  {
    delete[] m_section[i];
    m_section[i] = nullptr;
  }

  // Reset member variables to default values
  m_numStudents = 0;
  m_numGradingItems = 0;
  m_sectionID = 0;
  m_instructor = "";
  delete[] m_section;
  m_section = nullptr;
}


// simulateData
// Gives a random score for each test
void Section::simulateData()
{
  // Random number generator between 0 and 100
  Random r(0.00, 100.00, NORMAL);

  // Check if m_section is allocated
  if (m_section != nullptr)
  {

    // Loop through each student and grading item
    for (int i = 0; i < m_numStudents; i++)
    {
      for (int j = 0; j < m_numGradingItems; j++)
      {
	// Set each entry as a random number
	// Adding getRandNum and getRealRandNum so that
	// the result is a float
	m_section[i][j] = r.getRandNum() + r.getRealRandNum();
      }
    }
  }
}


// studentAverage
// Returns average test score of a given student
double Section::studentAverage(int student){
  // if given student is outside the range of number of students
  if (m_numStudents <= student)
  {
    return 0;
  }
  
  double sumOfGrades = 0;  // total sum of grades
  double average = 0;      // average test score

  // Sum each score of student
  for (int i = 0; i < m_numGradingItems; i++)
  {
    sumOfGrades += m_section[student][i];
  }

  // Divide by grading items to get average
  average = sumOfGrades/m_numGradingItems;
  return average;
}


// testAverage
// Returns average of all students for a given test
double Section::testAverage(int test)
{
  // Check if test is in the range of the grading items
  if (m_numGradingItems <= test)
  {
    return 0;
  }

  double sumOfTests = 0;  // Total sum of tests

  // Increment sum of tests by each student's grade
  // on that test
  for (int i = 0; i < m_numStudents; i++)
  {
    sumOfTests += m_section[i][test];
  }

  double average = sumOfTests/m_numStudents;
  return average;
}


// classAverage
// Returns total average of all grades of all students
double Section::classAverage()
{
  // Confirm there is a valid number of students and grading items
  if (m_numStudents == 0 || m_numGradingItems == 0)
  {
    return 0;
  }
  
  double totalSum = 0;                                     // Sum of all grading items
  double totalItems = m_numStudents * m_numGradingItems;   // total number of items across
                                                           // all students
  
  // Loop through each student and grading item
  for (int i = 0; i < m_numStudents; i++)
  {
    for (int j = 0; j < m_numGradingItems; j++)
    {
      // Increment totalSum by each grade
      totalSum += m_section[i][j];
    }
  }

  double average = totalSum/totalItems;
  return average;
}

// Section Copy Constructor
Section::Section(const Section& rhs)
  : m_numStudents(rhs.m_numStudents), m_numGradingItems(rhs.m_numGradingItems), m_sectionID(rhs.m_sectionID), m_instructor(rhs.m_instructor)
{
  // Confirm valid section
  if (m_numStudents > 0)
  {
    // Allocate m_section
    m_section = new double*[m_numStudents];
    for (int i = 0; i < m_numStudents;i++)
    {
      // Allocate each section with a double array
      m_section[i] = new double[m_numGradingItems];
      
      for (int j = 0; j < m_numGradingItems; j++)
      {
	// Set each entry to the same as the original section
	m_section[i][j] = rhs.m_section[i][j];
      }
    }
  }

  // Otherwise set m_section to nullptr
  else
  {
    m_section = nullptr;
  }
}


// Section Overloaded Assignment Operator
const Section& Section::operator=(const Section& rhs)
{
  // Protect against self assignment
  if (this == &rhs)
  {
    return *this;
  }

  // Delete and deallocate m_section if allocated
  if (m_section != nullptr)
  {
    for (int i = 0; i < m_numStudents; i++)
    {
      delete[] m_section[i];
      m_section[i] = nullptr;
    }
    
    delete[] m_section;
    m_section = nullptr;
  }

  // Set variables to same as original section
  m_numStudents = rhs.m_numStudents;
  m_numGradingItems = rhs.m_numGradingItems;
  m_sectionID = rhs.m_sectionID;
  m_instructor = rhs.m_instructor;

  // Allocate m_section with each student and grade entry of the
  // original section
  m_section = new double*[m_numStudents];
  for (int i = 0; i < m_numStudents; i++)
  {
    m_section[i] = new double[m_numGradingItems];
    for (int j = 0; j < m_numGradingItems; j++)
    {
      m_section[i][j] = rhs.m_section[i][j];
    }
  }
  return *this;
}

void Section::dump(){
  if (m_numGradingItems > 0 && m_numStudents > 0 && m_section != nullptr){
    cout << setw(8) << "        ";
    for (int a=1;a<=m_numGradingItems;a++)
      cout << setw(8) << "Test" << a;
    cout << endl;
    for (int i=1;i <= m_numStudents;i++){
      cout << setw(8) << "Student" << i << " ";
      for (int j=1;j<=m_numGradingItems;j++){
	cout << setw(8) << m_section[i-1][j-1] << " ";
      }
      cout << endl;
    }
  }
}
