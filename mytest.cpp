/**********************************************************************
** File:      mytest.cpp
** Project:   CMSC 341 Project 0, Spring 2025
** Author:    Christian Wilkins
** Date:      2/11/2025
** Section:   2
** E-mail:    cwilkin2@umbc.edu
**
** This file contains the function declarations and definitions of the
** tester class and is the driver file for testing the section and
** course classes.
**
**
***********************************************************************/


#include "course.h"

class Tester
{
  public:

  // Section tests
  
  // Name: testSectionConstructorNormalCase();
  // Description: Tests if Section constructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionConstructorNormalCase();

  // Name: testSectionOverloadedConstructorNormalCase();
  // Description: Tests if Section overloaded constructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionOverloadedConstructorNormalCase();

  // Name: testSectionOverloadedConstructorEdgeCase();
  // Description: Tests if Section overloaded constructor works properly
  //              given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionOverloadedConstructorEdgeCase();

  // Name: testSectionOverloadedConstructorErrorCase();
  // Description: Tests if Section overloaded constructor works properly
  //              given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionOverloadedConstructorErrorCase();

  // Name: testSectionDestrucNormalCase();
  // Description: Tests if Section destructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionDestrucNormalCase();

  // Name: testSectionDestrucEdgeCase();
  // Description: Tests if Section destructor works properly given an
  //              edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionDestrucEdgeCase();

  // Name: testSectionDestrucErrorCase();
  // Description: Tests if Section destructor works properly given an
  //              error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSectionDestrucErrorCase();

  // Name: testClearNormalCase();
  // Description: Tests if clear works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testClearNormalCase();

  // Name: testClearEdgeCase();
  // Description: Tests if clear works properly given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testClearEdgeCase();

  // Name: testClearErrorCase();
  // Description: Tests if clear works properly given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testClearErrorCase();

  // Name: testSimulateDataNormalCase();
  // Description: Tests if simulateData works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSimulateDataNormalCase();

  // Name: testSimulateDataEdgeCase();
  // Description: Tests if simulateData works properly given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSimulateDataEdgeCase();

  // Name: testSimulateDataErrorCase();
  // Description: Tests if simulateData works properly given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testSimulateDataErrorCase();

  // Name: testStudentAveNormalCase();
  // Description: Tests if studentAverage works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testStudentAveNormalCase();

  // Name: testStudentAveEdgeCase();
  // Description: Tests if studentAverage works properly given an
  //              edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testStudentAveEdgeCase();

  // Name: testStudentAveErrorCase();
  // Description: Tests if studentAverage works properly given an Error
  //              case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testStudentAveErrorCase();

  // Name: testAvgNormalCase();
  // Description: Tests if testAverage works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testTestAvgNormalCase();

  // Name: testAvgEdgeCase();
  // Description: Tests if testAverage works properly given an Edge
  //              case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testTestAvgEdgeCase();

  // Name: testAvgErrorCase();
  // Description: Tests if testAverage works properly given an Error
  //              case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testTestAvgErrorCase();

  // Name: testClassAvgNormalCase();
  // Description: Tests if classAverage works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testClassAvgNormalCase();

  // Name: testClassAvgEdgeCase();
  // Description: Tests if classAverage works properly given an
  //              edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testClassAvgEdgeCase();

  // Name: testClassAvgErrorCase();
  // Description: Tests if classAverage works properly given an
  //              error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testClassAvgErrorCase();

  // Name: testCopyConstrucNormalCase();
  // Description: Tests if copy Constructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCopyConstrucNormalCase();

  // Name: testCopyConstrucEdgeCase();
  // Description: Tests if copy Constructor works properly given an
  //              edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCopyConstrucEdgeCase();

  // Name: testOverloadAssignNormalCase();
  // Description: Tests if overloaded assignment operator works
  //              properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testOverloadAssignNormalCase();

  // Name: testOverloadAssignEdgeCase();
  // Description: Tests if overloaded assignment operator works
  //              properly given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testOverloadAssignEdgeCase();

  // Name: testOverloadAssignErrorCase();
  // Description: Tests if overloaded assignment operator works
  //              properly given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testOverloadAssignErrorCase();

  
  // Course tests
  
  // Name: testCourseConstructorNormalCase();
  // Description: Tests if course constructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseConstructorNormalCase();

  // Name: testCourseOverloadedConstructorNormalCase();
  // Description: Tests if course overloaded constructor works
  //              properly 
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseOverloadedConstructorNormalCase();

  // Name: testCourseOverloadedConstructorEdgeCase();
  // Description: Tests if course overloaded constructor works
  //              properly given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseOverloadedConstructorEdgeCase();

  // Name: testCourseOverloadedConstructorErrorCase();
  // Description: Tests if course overloaded constructor works
  //              properly given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseOverloadedConstructorErrorCase(); 

  // Name: testCourseDestrucNormalCase();
  // Description: Tests if course destructor works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseDestrucNormalCase();

  // Name: testCourseDestrucEdgeCase();
  // Description: Tests if course destructor works properly given
  //              an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseDestrucEdgeCase();

  // Name: testCourseDestrucErrorCase();
  // Description: Tests if course destructor works properly given
  //              an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseDestrucErrorCase();

  // Name: testInsertSectionInfoNormalCase();
  // Description: Tests if insertSection(ID, instructor, numItems,
  //              numStudents) works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testInsertSectionInfoNormalCase();

  // Name: testInsertSectionInfoEdgeCase();
  // Description: Tests if insertSection(ID, instructor, numItems,
  //              numStudents) works properly given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testInsertSectionInfoEdgeCase();

  // Name: testInsertSectionInfoErrorCase();
  // Description: Tests if insertSection(ID, instructor, numItems,
  //              numStudents) works properly given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testInsertSectionInfoErrorCase();

  // Name: testInsertSectionPtrNormalCase();
  // Description: Tests if insertSection(aSection) works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testInsertSectionPtrNormalCase();

  // Name: testInsertSectionPtrEdgeCase();
  // Description: Tests if insertSection(aSection) works properly
  //              given an edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testInsertSectionPtrEdgeCase();

  // Name: testInsertSectionPtrErrorCase();
  // Description: Tests if insertSection(aSection) works properly
  //              given an error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testInsertSectionPtrErrorCase();

  // Name: testCourseAvgNormalCase();
  // Description: Tests if testCourseAvg works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseAvgNormalCase();

  // Name: testCourseAvgEdgeCase();
  // Description: Tests if testCourseAvg works properly given an
  //              edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseAvgEdgeCase();

  // Name: testCourseAvgErrorCase();
  // Description: Tests if testCourseAvg works properly given an
  //              error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testCourseAvgErrorCase();

  // Name: testRemoveSectionNormalCase();
  // Description: Tests if removeSection works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testRemoveSectionNormalCase();

  // Name: testRemoveSectionEdgeCase();
  // Description: Tests if removeSection works properly given an
  //              edge case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testRemoveSectionEdgeCase();

  // Name: testRemoveSectionErrorCase();
  // Description: Tests if removeSection works properly given an
  //              error case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testRemoveSectionErrorCase();

  // Name: testGetSectionNormalCase();
  // Description: Tests if getSection works properly
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testGetSectionNormalCase();

  // Name: testGetSectionEdgeCase();
  // Description: Tests if getSection works properly given an edge
  //              case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testGetSectionEdgeCase();

  // Name: testGetSectionErrorCase();
  // Description: Tests if getSection works properly given an error
  //              case
  // PreConditions: None
  // PostConditions: Returns a bool value indicating if correct result
  //                 was attained
  bool testGetSectionErrorCase();
};


int main()
{
  // Create the tester object
  Tester tester;

  // Testing the Section functions
  tester.testSectionConstructorNormalCase();
  tester.testSectionOverloadedConstructorNormalCase();
  tester.testSectionOverloadedConstructorEdgeCase(); 
  tester.testSectionOverloadedConstructorErrorCase(); 
  tester.testSectionDestrucNormalCase();
  tester.testSectionDestrucEdgeCase();
  tester.testSectionDestrucErrorCase();
  tester.testClearNormalCase();
  tester.testClearEdgeCase();
  tester.testClearErrorCase();
  tester.testSimulateDataNormalCase();
  tester.testSimulateDataEdgeCase();
  tester.testSimulateDataErrorCase();
  tester.testStudentAveNormalCase();
  tester.testStudentAveEdgeCase();
  tester.testStudentAveErrorCase();
  tester.testTestAvgNormalCase();
  tester.testTestAvgEdgeCase();
  tester.testTestAvgErrorCase();
  tester.testClassAvgNormalCase();
  tester.testClassAvgEdgeCase();
  tester.testClassAvgErrorCase();
  tester.testCopyConstrucNormalCase();
  tester.testCopyConstrucEdgeCase();
  tester.testOverloadAssignNormalCase();
  tester.testOverloadAssignEdgeCase();
  tester.testOverloadAssignErrorCase();

  // Testing the course functions
  tester.testCourseConstructorNormalCase();
  tester.testCourseOverloadedConstructorNormalCase();
  tester.testCourseOverloadedConstructorEdgeCase();
  tester.testCourseOverloadedConstructorErrorCase();
  tester.testCourseDestrucNormalCase();
  tester.testCourseDestrucEdgeCase();
  tester.testCourseDestrucErrorCase();
  tester.testInsertSectionInfoNormalCase();
  tester.testInsertSectionInfoEdgeCase();
  tester.testInsertSectionInfoErrorCase();
  tester.testInsertSectionPtrNormalCase();
  tester.testInsertSectionPtrEdgeCase();
  tester.testInsertSectionPtrErrorCase();
  tester.testCourseAvgNormalCase();
  tester.testCourseAvgEdgeCase();
  tester.testCourseAvgErrorCase();
  tester.testRemoveSectionNormalCase();
  tester.testRemoveSectionEdgeCase();
  tester.testRemoveSectionErrorCase();
  tester.testGetSectionNormalCase();
  tester.testGetSectionEdgeCase();
  tester.testGetSectionErrorCase();
  return 0;
}

// Function defininitions for testing the section class

// testSectionConstructorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testSectionConstructorNormalCase()
{
  bool result = false; // result of test
  Section testObject;  // test section object

  if (testObject.m_section == nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testSectionOverloadedConstructorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testSectionOverloadedConstructorNormalCase()
{
  bool result = false;                            // result of test
  Section testObject(1000, "John Smith", 10, 1);  // test section object

  if (testObject.m_section != nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}   


// testSectionOverloadedConstructorEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testSectionOverloadedConstructorEdgeCase()
{
  bool result = false;              // result of test
  Section testObject(0, "", 0, 0);  // empty object

  // If the object has been created
  if (testObject.m_section == nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}


// testSectionOverloadedConstructorErrorCase()
// Returns bool value indicating if test passed
bool Tester::testSectionOverloadedConstructorErrorCase()
{  
  bool result = false;       // result of test

  // test object with negative parameters
  Section testObject(1000, "John Smith", -5, -10);

  // if object has been created
  if (testObject.m_section == nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}


// testSectionDestrucNormalCase()
// Returns bool value indicating if test passed
bool Tester::testSectionDestrucNormalCase()
{
  bool result = false;     // result of test

  // Normal object
  Section *testObject = new Section(1000, "John Smith", 10, 10);

  delete testObject;
  testObject = nullptr;

  if (testObject)
  {
    result = false;
  }
  else
  {
    result = true;
  }

  return result;
}


// testSectionDestrucEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testSectionDestrucEdgeCase()
{
  bool result = false;    // result of test

  // Lowest end of valid input for section
  Section *testObject = new Section(1000, "John Smith", 1, 1);

  delete testObject;
  testObject = nullptr;

  if (testObject)
  {
    result = false;
  }
  else
  {
    result = true;
  }

  return result;
}


// testSectionDestrucErrorCase()
// Returns bool value indicating if test passed
bool Tester::testSectionDestrucErrorCase()
{
  bool result = false;   // result of test

  // empty object
  Section *testObject = new Section();

  delete testObject;
  testObject = nullptr;

  if (testObject)
  {
    result = false;
  }
  else
  {
    result = true;
  }

  return result;
}


// testClearNormalCase()
// Returns bool value indicating if test passed
bool Tester::testClearNormalCase()
{
  bool cleared = false;  // if object has been cleared

  // Normal object
  Section testObject(1000, "John Smith", 10, 10);

  testObject.clear();
  if (testObject.m_numStudents == 0 && testObject.m_numGradingItems == 0 && testObject.m_sectionID == 0 && testObject.m_instructor == "" && testObject.m_section == nullptr)
  {
    cleared = true;
  }
  else
  {
    cleared = false;
  }

  return cleared;
}


// testClearEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testClearEdgeCase()
{
  bool cleared = false;    // if object has been cleared

  // Lowest end of valid input
  Section testObject(1000, "John Smith", 1, 1);

  testObject.clear();
  if (testObject.m_numStudents == 0 && testObject.m_numGradingItems == 0 && testObject.m_sectionID == 0 && testObject.m_instructor == "" && testObject.m_section == nullptr)
  {
    cleared = true;
  }
  else
  {
    cleared = false;
  }

  return cleared;
}


// testClearErrorCase()
// Returns bool value indicating if test passed
bool Tester::testClearErrorCase()
{
  bool cleared = false;    // if object has been cleared
  Section testObject;      // empty object
  
  testObject.clear();
  if (testObject.m_numStudents == 0 && testObject.m_numGradingItems == 0 && testObject.m_sectionID == 0 && testObject.m_instructor == "" && testObject.m_section == nullptr)
  {
    cleared = true;
  }
  else
  {
    cleared = false;
  }

  return cleared;
}


// testSimulateDataNormalCase()
// Returns bool value indicating if test passed
bool Tester::testSimulateDataNormalCase()
{
  bool data = true;           // if data is present
  double totalTestScore = 0;  // sum of test scores

  // normal object
  Section testObject(1000, "John Smith", 10, 10);

  testObject.simulateData();
  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      // sum the test scores
      totalTestScore += testObject.m_section[i][j];
    }
  }

  // if total is > 0 then data was generated
  if (totalTestScore > 0)
  {
    data = true;
  }
  else
  {
    data = false;
  }
  
  return data;
}


// testSimulateDataEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testSimulateDataEdgeCase()
{
  bool data = true;            // if data is present
  double totalTestScore = 0;   // sum of test scores

  // Lowest end of valid input
  Section testObject(1000, "John Smith", 1, 1);

  testObject.simulateData();
  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      // sum test scores
      totalTestScore += testObject.m_section[i][j];
    }
  }

  // if total is > 0 then data was generated
  if (totalTestScore > 0)
  {
    data = true;
  }
  else
  {
    data = false;
  }

  return data;
}


// testSimulateDataErrorCase()
// Returns bool value indicating if test passed
bool Tester::testSimulateDataErrorCase()
{
  bool noData = true;     // If no data has been generated
  Section testObject;     // Empty object

  // Nothing will happen
  testObject.simulateData();
  
  // Confirm object is there
  if (testObject.m_numStudents == 0 && testObject.m_numGradingItems == 0)
  {

    // meaning no grades can be allocated
    noData = true;
  }
  else
  {
    noData = false;
  }
  return noData;
}


// testStudentAveNormalCase()
// Returns bool value indicating if test passed
bool Tester::testStudentAveNormalCase()
{
  bool result = true;   // if test succeeded

  // test section object
  Section testObject(1000, "John Smith", 10, 1);

  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {

      // Set every entry to 15 so average will be 15
      testObject.m_section[i][j] = 15;
    }
  }

  // Student's test average
  double average = testObject.studentAverage(0);
  if (average == 15.0)  // expected output
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testStudentAveEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testStudentAveEdgeCase()
{
  // avg of last in class, avg of first in class
  bool resultFirst = true;   // if result of first student is correct
  bool resultLast = true;    // if result of last student is correct
  double averageFirst = 0;   // avg of first student
  double averageLast = 0;    // avg of last student

  // test Section object
  Section testObject(1000, "John Smith", 10, 10);

  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      // set everything to 15 so average will be 15
      testObject.m_section[i][j] = 15;
    }
  }
  
  averageFirst = testObject.studentAverage(0);
  if (averageFirst == 15.0) // expected output
  {
    resultFirst = true;
  }
  else
  {
    resultFirst = false;
  }
  averageLast = testObject.studentAverage(9);
  if (averageLast == 15.0) // expected output
  {
    resultLast = true;
  }
  else
  {
    resultLast = false;
  }

  // if both results are correct then test succeeds
  if (resultFirst == true && resultLast == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}


// testStudentAveErrorCase()
// Returns bool value indicating if test passed
bool Tester::testStudentAveErrorCase()
{
  bool result = true;   // result of test
  
  // create an object with 1 student and 10 grading items
  Section testObject(1000,"John Smith",10,1);

  testObject.simulateData();

  double average = testObject.studentAverage(1);// out of range index

  if (average == 0.0) // expected output
  {
    result = true;
  }
  else
  {
    result = false;
  }
  
  return result;
}


// testTestAvgNormalCase()
// Returns bool value indicating if test passed
bool Tester::testTestAvgNormalCase()
{
  bool result = true;     // result of test
  
  // create object with 10 students and 1 grading item
  Section testObject(1000,"John Smith",1,10);

  double average = 0;     // avg of test
  
  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      // Set every entry to 15
      testObject.m_section[i][j] = 15;
    }
  }
  
  average = testObject.testAverage(0);

  if (average == 15.0) // expected output
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testTestAvgEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testTestAvgEdgeCase()
{
  bool resultFirst = true;   // if result of first student is correct
  bool resultLast = true;    // if result of last student is correct
  double averageFirst = 0;   // avg of first student
  double averageLast = 0;    // avg of last student
  
  // create object with 10 students and 10 grading items
  Section testObject(1000,"John Smith",10,10);

  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      // set every entry to 15
      testObject.m_section[i][j] = 15;
    }
  }
  averageFirst = testObject.testAverage(0);
  if (averageFirst == 15.0) // expected output
  {
    resultFirst = true;
  }
  else
  {
    resultFirst = false;
  }
  averageLast = testObject.testAverage(9);
  if (averageLast == 15.0) // expected output
  {
    resultLast = true;
  }
  else
  {
    resultLast = false;
  }
  if (resultFirst == true && resultLast == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}


// testTestAvgErrorCase()
// Returns bool value indicating if test passed
bool Tester::testTestAvgErrorCase()
{
  bool result = true;    // result of test
  double average = 0;    // average of test scores

  // create an object with 10 students and 1 grading items
  Section testObject(1000,"John Smith",1,10);
  
  testObject.simulateData();

  average = testObject.testAverage(1);// out of range index

  if (average == 0.0) // expected output
      result = true;
  else
      result = false;
  return result;
}


// testClassAvgNormalCase()
// Returns bool value indicating if test passed
bool Tester::testClassAvgNormalCase()
{
  bool result = true;         // result of test
  
  // create object with 10 students and 10 grading item
  Section testObject(1000,"John Smith",10,10);

  double average = 0;        // average of class
  
  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      // set every entry to 15
      testObject.m_section[i][j] = 15;
    }
  }
  
  average = testObject.classAverage();
  if (average == 15.0) // expected output
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testClassAvgEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testClassAvgEdgeCase()
{
  bool largeResult = true;     // if large section has correct result
  bool smallResult = true;     // if small section has correct result
  
  // create object with 1000 students and 1000 grading item
  Section largeTestObject(1000,"John Smith",1000,1000);

  // create object with 1 student and 1 grading item
  Section smallTestObject(2000,"John Smith",1, 1);
  
  double largeAverage = 0;     // avg of large section
  double smallAverage = 0;     // avg of small section
  
  for (int i = 0; i < largeTestObject.m_numStudents; i++)
  {
    for (int j = 0; j < largeTestObject.m_numGradingItems; j++)
    {
      // Set everything to 15
      largeTestObject.m_section[i][j] = 15;
    }
  }
  
  largeAverage = largeTestObject.classAverage();

  if (largeAverage == 15.0) // expected output
  {
    largeResult = true;
  }
  else
  {
    largeResult = false;
  }

  for (int i = 0; i < smallTestObject.m_numStudents; i++)
  {
    for (int j = 0; j < smallTestObject.m_numGradingItems; j++)
    {
      // Set everything to 15
      smallTestObject.m_section[i][j] = 15;
    }
  }

  smallAverage = smallTestObject.classAverage();
  if (smallAverage == 15.0) // expected output
  {
    smallResult = true;
  }
  else
  {
    smallResult = false;
  }

  if(smallResult == true && largeResult == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}


// testClassAvgErrorCase()
// Returns bool value indicating if test passed
bool Tester::testClassAvgErrorCase()
{
  bool resultItems = true;     // if avg of items is correct
  bool resultStudents = true;  // if avg of students is correct
  double averageItems = 0;     // avg of items
  double averageStudents = 0;  // avg of students
  
  // create an object with 10 students and 0 grading items
  Section testObjectItems(1000,"John Smith",0,10);

  // create an object with 0 students and 10 grading items
  Section testObjectStudents(2000, "John Smith", 10, 0);

  //testing 0 grading items
  testObjectItems.simulateData();
  averageItems = testObjectItems.classAverage();

  if (averageItems == 0.0) // expected output
  {
    resultItems = true;
  }
  else
  {
    resultItems = false;
  }
  
  // testing 0 students
  testObjectStudents.simulateData();
  averageStudents = testObjectStudents.classAverage();
  
  if (averageStudents == 0.0) // expected output
      resultStudents = true;
  else
      resultStudents = false;

  if (resultItems == true && resultStudents == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}


// testCopyConstrucNormalCase()
// Returns bool value indicating if test passed
bool Tester::testCopyConstrucNormalCase()
{
  bool diffMemLocation = true;   // if stored in diff mem locations
  bool sameResults = true;       // if results are same
  bool sameVars = true;          // if variables are same
  
  // create object with 10 students and 10 grading item
  Section testObject(1000,"John Smith",10,10);

  testObject.simulateData();

  // create copy object
  Section copyObject(testObject);

  if (copyObject.m_section == testObject.m_section)
  {
    // checking memory location
    diffMemLocation = false;
  }

  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      if (testObject.m_section[i][j] != copyObject.m_section[i][j])
      {
	// checking if results are the same
	sameResults = false;
      }
    }
  }

  if (testObject.m_numStudents != copyObject.m_numStudents || testObject.m_numGradingItems != copyObject.m_numGradingItems ||testObject.m_sectionID != copyObject.m_sectionID ||testObject.m_instructor != copyObject.m_instructor)
  {
    // checking if variables are the same
    sameVars = false;
  }
  
  if (diffMemLocation == true && sameResults == true && sameVars == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}

// testCopyConstrucEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testCopyConstrucEdgeCase()
{
  bool sameMemLocation = true;   // checking memory locations
  bool sameResults = true;       // checking results
  bool sameVars = true;          // checking variables
  
  // create an empty object
  Section testObject;

  // copying empty object
  Section copyObject(testObject);

  if (copyObject.m_section == testObject.m_section){
    // m_section for both will be null ptr so same mem location
    sameMemLocation = true;
  }

  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      if (testObject.m_section[i][j] != copyObject.m_section[i][j])
      {
	// if any of the entries are not the same, then test fails
	sameResults = false;
      }
    }
  }

  if (testObject.m_numStudents != copyObject.m_numStudents || testObject.m_numGradingItems != copyObject.m_numGradingItems ||testObject.m_sectionID != copyObject.m_sectionID ||testObject.m_instructor != copyObject.m_instructor)
  {
    // if any variables are different then test fails
    sameVars = false;
  }

  if (sameMemLocation == true && sameResults == true && sameVars == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}

// testOverloadAssignNormalCase()
// Returns bool value indicating if test passed
bool Tester::testOverloadAssignNormalCase()
{
  bool diffMemLocation = true;     // if stored in diff mem locations
  bool sameResults = true;         // if results are the same
  bool sameVars = true;            // if variables are same
  
  // create object w 10 students and 10 sections
  Section testObject(1000, "John Smith", 10, 10);

  // create object w 30 students and 20 tests
  Section copyObject(2000, "John Smith", 20, 30);

  // initialize both to different values
  testObject.simulateData();
  copyObject.simulateData();

  copyObject = testObject;
  
  if (copyObject.m_section == testObject.m_section)
  {
    // test fails if same mem location
    diffMemLocation = false;
  }
  
  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      if (testObject.m_section[i][j] != copyObject.m_section[i][j])
      {
	// if any entry not same then test fails
	sameResults = false;
      }
    }
  }

  if (testObject.m_numStudents != copyObject.m_numStudents || testObject.m_numGradingItems != copyObject.m_numGradingItems ||testObject.m_sectionID != copyObject.m_sectionID ||testObject.m_instructor != copyObject.m_instructor)
  {
    // if any of the vars are different, test fails
    sameVars = false;
  }

  if (diffMemLocation == true && sameResults == true && sameVars == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}


// testOverloadAssignEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testOverloadAssignEdgeCase()
{
  bool diffMemLocation = true;   // check if mem locations are same
  bool sameResults = true;       // check if results are same
  bool sameVars = true;          // check if vars are diff
  
  // create object w 10 students and 10 sections
  Section testObject(1000, "John Smith", 10, 10);

  // emtpy section object
  Section copyObject;
  
  testObject.simulateData();

  copyObject = testObject;
  if (copyObject.m_section == testObject.m_section)
  {
    // if mem locations same, test fails
    diffMemLocation = false;
  }

  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      if (testObject.m_section[i][j] != copyObject.m_section[i][j])
      {
	// if results diff, test fails
	sameResults = false;
      }
    }
  }

  if (testObject.m_numStudents != copyObject.m_numStudents || testObject.m_numGradingItems != copyObject.m_numGradingItems ||testObject.m_sectionID != copyObject.m_sectionID ||testObject.m_instructor != copyObject.m_instructor)
  {
    // if vars are diff, test fails
    sameVars = false;
  }

  if (diffMemLocation == true && sameResults == true && sameVars == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}

// testOverloadAssignErrorCase()
// Returns bool value indicating if test passed
bool Tester::testOverloadAssignErrorCase()
{
  bool diffMemLocation = true;     // check if mem locations are the same
  bool sameResults = true;         // check if results are same  
  bool sameVars = true;            // check if vars are same
  
  // create object w 10 students and 10 sections
  Section testObject(1000, "John Smith", 10, 10);
  testObject.simulateData();

  // create empty object
  Section copyObject;

  // overwrite testObject w blank one
  testObject = copyObject;

  // check if memory locations are different
  if (copyObject.m_section == testObject.m_section)
  {
    diffMemLocation = false;
  }

  // check if results are different
  for (int i = 0; i < testObject.m_numStudents; i++)
  {
    for (int j = 0; j < testObject.m_numGradingItems; j++)
    {
      if (testObject.m_section[i][j] != copyObject.m_section[i][j])
      {
        sameResults = false;
      }
    }
  }

  // Check if variables are different
  if (testObject.m_numStudents != copyObject.m_numStudents || testObject.m_numGradingItems != copyObject.m_numGradingItems ||testObject.m_sectionID != copyObject.m_sectionID ||testObject.m_instructor != copyObject.m_instructor)
  {
    sameVars = false;
  }

  if (diffMemLocation == true && sameResults == true && sameVars == true)
  {
    return true;
  }
  else
  {
    return false;
  }
}


// Function definitions for testing the Course class


// testCourseConstructorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testCourseConstructorNormalCase()
{
  bool result = false;  // if result of test passed
  
  Course testObject;    // empty course object
  
  // if testObject exists, test passes
  if (testObject.m_course == nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testCourseOverloadedConstructorNormalCase()
// Returns bool value indicating if test passed
bool Tester::testCourseOverloadedConstructorNormalCase()
{
  bool result = false;  // result of test
  Course testObject(3); // course object

  // if testObject exists, test succeeds
  if (testObject.m_course != nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testCourseOverloadedConstructorEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testCourseOverloadedConstructorEdgeCase()
{
  bool result = false;    // result of test
  Course testObject(1);   // minimum val Course object

  // if object exists, test passes
  if (testObject.m_course != nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testCourseOverloadedConstructorErrorCase()
// Returns bool value indicating if test passed
bool Tester::testCourseOverloadedConstructorErrorCase()
{
  bool result = false;      // result of test
  Course testObject(-5);    // course object w negative sections

  // if object exists, test succeeds
  if (testObject.m_course == nullptr)
  {
    result = true;
  }
  else
  {
    result = false;
  }
  return result;
}


// testCourseDestrucNormalCase()
// Returns bool value indicating if test passed
bool Tester::testCourseDestrucNormalCase()
{
  bool result = false;     // result of test

  // dynamically allocated course object
  Course *testObject = new Course(3);
  
  delete testObject;

  testObject = nullptr;

  // if object exists, test fails
  if (testObject)
  {
    result = false;
  }
  else
  {
    result = true;
  }

  return result;
}
 

// testCourseDestrucEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testCourseDestrucEdgeCase()
{
  bool result = false;    // result of test

  // Dynamically allocated course object
  // with lowest amt of sections possible
  Course *testObject = new Course(1);

  delete testObject;
  testObject = nullptr;

  // If object exists, test fails
  if (testObject)
  {
    result = false;
  }
  else
  {
    result = true;
  }

  return result;
}


// testCourseDestrucErrorCase()
// Returns bool value indicating if test passed
bool Tester::testCourseDestrucErrorCase()
{
  bool result = false;   // result of test

  // Empty course
  Course *testObject = new Course(0);
  delete testObject;

  testObject = nullptr;

  // if Object still exists, test fails
  if (testObject){
    result = false;
  }
  else{
    result = true;
  }

  return result;
}


// testInsertSectionInfoNormalCase()
// Returns bool value indicating if test passed
bool Tester::testInsertSectionInfoNormalCase()
{
  bool result = false;   // result of test
  Course testObject(3);  // Course object
  testObject.insertSection(1000, "John Smith", 10, 10);

  // if section exists inside of object, test succeeds
  if (testObject.getSection(1000)->m_numStudents == 10)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}


// testInsertSectionInfoEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testInsertSectionInfoEdgeCase()
{
  bool result = false;   // result of test
  Course testObject(3);  // course object

  // insert section with as few students and grading
  // items as possible
  testObject.insertSection(1000, "John Smith", 1, 1);

  // if section exists inside of object, test succeeds
  if (testObject.getSection(1000)->m_numStudents == 1)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}


// testInsertSectionInfoErrorCase()
// Returns bool value indicating if test passed
bool Tester::testInsertSectionInfoErrorCase()
{
  bool noDuplicateInsert = true;   // if duplicate insert occured
  Course testObject(3);            // course object

  testObject.insertSection(1000, "John Smith", 10, 10);

  // Attempt to insert section w duplicate ID, fail test if
  // succeed
  if (testObject.insertSection(1000, "Joe Smith", 10, 10))
  {
    noDuplicateInsert = false;
  }
  else
  {
    noDuplicateInsert = true;
  }

  return noDuplicateInsert;
}


// testInsertSectionPtrNormalCase()
// Returns bool value indicating if test passed
bool Tester::testInsertSectionPtrNormalCase()
{
  bool result = false;         // result of test
  Course testObject(3);        // course object

  // Dynamically allocate new section
  Section *testSection = new Section(1000, "John Smith", 10, 10);
  testObject.insertSection(testSection);

  // if section exists inside of object, test succeeds
  if (testObject.getSection(1000)->m_numStudents == 10)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}


// testInsertSectionPtrEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testInsertSectionPtrEdgeCase()
{
  bool result = false;         // result of test
  Course testObject(3);        // course object

  // Dynamically allocate new section with as few students
  // and grading items as possible
  Section *testSection = new Section(1000, "John Smith", 1, 1);
  testObject.insertSection(testSection);

  // if section exists inside of object, test succeeds
  if (testObject.getSection(1000)->m_numStudents == 1)
  {
    result = true;
  }
  else
  {
    result = false;
  }

  return result;
}
  

// testInsertSectionPtrErrorCase()
// Returns bool value indicating if test passed
bool Tester::testInsertSectionPtrErrorCase()
{
  bool noDuplicateResult = false;   // if duplicate result exists
  Course testObject(3);             // course object

  // Dynamically allocate sections
  Section *testSection = new Section(1000, "John Smith", 10, 10);
  Section *testSectionTwo = new Section(1000, "Joe Smith", 10, 10);

  testObject.insertSection(testSection);

  // if duplicate section ID insert succeeds, test fails
  if (testObject.insertSection(testSectionTwo))
  {
    noDuplicateResult = false;
  }
  else
  {
    noDuplicateResult = true;
  }
  
  delete testSectionTwo;
  return noDuplicateResult;
}


// testCourseAvgNormalCase()
// Returns bool value indicating if test passed
bool Tester::testCourseAvgNormalCase()
{
  bool correctResult = false;      // if result is correct
  int correctAvg = 15;             // correct average
  Course testObject(3);            // test object

  // Dynamically allocate section objects
  Section *testSection = new Section(1000, "John Smith", 10, 10);
  Section *testSectionTwo = new Section(2000, "Joe Smith", 10, 10);
  Section *testSectionThree = new Section(3000, "Chris Smith", 10, 10);

  // Set every entry to 15
  for (int i = 0; i < testSection->m_numStudents; i++)
  {
    for (int j = 0; j < testSection->m_numGradingItems; j++)
    {
      testSection->m_section[i][j] = correctAvg;
    }
  }

  // Set every entry to 15
  for (int i = 0; i < testSectionTwo->m_numStudents; i++)
  {
    for (int j = 0; j < testSectionTwo->m_numGradingItems; j++)
    {
      testSectionTwo->m_section[i][j] = correctAvg;
    }
  }

  // Set every entry to 15
  for (int i = 0; i < testSectionThree->m_numStudents; i++)
  {
    for (int j = 0; j < testSectionThree->m_numGradingItems; j++)
    {
      testSectionThree->m_section[i][j] = correctAvg;
    }
  }
  
  testObject.insertSection(testSection);
  testObject.insertSection(testSectionTwo);
  testObject.insertSection(testSectionThree);

  // If course average is correct, test passes
  if (testObject.courseAverage() == correctAvg)
  {
    correctResult = true;
  }
  else
  {
    correctResult = false;
  }
  return correctResult;
}


// testCourseAvgEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testCourseAvgEdgeCase()
{
  bool correctResult = false;      // test result
  int correctAvg = 15;             // correct average
  Course testObject(3);            // course object

  // Dynamically allocate section with as few students and grading items
  // as possible
  Section *testSection = new Section(1000, "John Smith", 1, 1);

  // Set entries to 15
  for (int i = 0; i < testSection->m_numStudents; i++)
  {
    for (int j = 0; j < testSection->m_numGradingItems; j++)
    {
      testSection->m_section[i][j] = correctAvg;
    }
  }
  testObject.insertSection(testSection);

  // If average isn't correct, test fails
  if (testObject.courseAverage() == correctAvg)
  {
    correctResult = true;
  }
  else
  {
    correctResult = false;
  }
  return correctResult;
}


// testCourseAvgErrorCase()
// Returns bool value indicating if test passed
bool Tester::testCourseAvgErrorCase()
{
  bool correctResult = true;       // if result is correct
  Course testObject(3);            // course object
  
  // if average is correctly 0, test fails
  if (testObject.courseAverage() == 0)
  {
    correctResult = true;
  }
  else
  {
    correctResult = false;
  }
  return correctResult;
}


// testRemoveSectionNormalCase()
// Returns bool value indicating if test passed
bool Tester::testRemoveSectionNormalCase()
{
  bool removed = false;       // if section was removed
  Course testObject(3);       // course object

  // insert 3 sections
  testObject.insertSection(1000, "John Smith", 10, 10);
  testObject.insertSection(2000, "Joe Smith", 12, 18);
  testObject.insertSection(3000, "Chris Smith", 5, 16);

  // if object is removed, test succeeds
  if (testObject.removeSection(2000))
  {
    removed = true;
  }
  else
  {
    removed = false;
  }
  return removed;
}


// testRemoveSectionEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testRemoveSectionEdgeCase()
{
  bool removed = false;       // if section was removed
  Course testObject(3);       // course object

  // Insert section with as few students and grading items as possible
  testObject.insertSection(1000, "John Smith", 1, 1);

  // section is removed, test passes
  if (testObject.removeSection(1000))
  {
    removed = true;
  }
  else
  {
    removed = false;
  }
  return removed;
}


// testRemoveSectionErrorCase()
// Returns bool value indicating if test passed
bool Tester::testRemoveSectionErrorCase()
{
  bool nothingThere = false;     // if nothing to remove
  Course testObject(3);          // course object

  // if remove section fails, as it should, test passes
  if (testObject.removeSection(1000))
  {
    nothingThere = false;
  }
  else
  {
    nothingThere = true;
  }
  return nothingThere;
}


// testGetSectionNormalCase()
// Returns bool value indicating if test passed
bool Tester::testGetSectionNormalCase()
{
  bool correctSectionNumber = false;   // if section number is correct
  int ID = 1000;                       // correct ID
  Course testObject(3);                // course object

  // insert sections
  testObject.insertSection(1000, "John Smith", 10, 10);
  testObject.insertSection(2000, "Joe Smith", 12, 18);
  testObject.insertSection(3000, "Chris Smith", 5, 16);

  // if correct ID, test passes
  if (testObject.getSection(1000)->m_sectionID == ID)
  {
    correctSectionNumber = true;
  }
  else
  {
    correctSectionNumber = false;
  }
  return correctSectionNumber;
}


// testGetSectionEdgeCase()
// Returns bool value indicating if test passed
bool Tester::testGetSectionEdgeCase()
{
  bool correctSectionNumber = false;    // if section number is correct
  int ID = 2000;                        // if ID is correct
  Course testObject(3);                 // course object

  // insert only 1 section
  testObject.insertSection(2000, "Joe Smith", 12, 18);

  // if section number is correct then test passes
  if (testObject.getSection(2000)->m_sectionID == ID)
  {
    correctSectionNumber = true;
  }
  else
  {
    correctSectionNumber = false;
  }
  return correctSectionNumber;
}


// testGetSectionErrorCase()
// Returns bool value indicating if test passed
bool Tester::testGetSectionErrorCase(){
  bool notValidID = false;      // if ID is not valid
  Course testObject(3);         // course object

  // Section ptr 
  // no section 2000, so ID should be nullptr
  Section * ID = testObject.getSection(2000);

  // ID is nullptr, test succeeds
  if (ID == nullptr)
  {
    notValidID = true;
  }
  else
  {
    notValidID = false;
  }
  return notValidID;
}

