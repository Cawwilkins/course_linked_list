// UMBC - CMSC 341 - Spring 2025 - Proj0
#include "course.h"
class Tester{
    public:
    bool testStudentAveErrorCase();

    /******************************************
    * Test function declarations go here! *
    ******************************************/
};
int main(){
    // the following is a sample usage of the Section class
    cout << "the following is a sample usage of the Section class:" << endl;
    Section * aSection = new Section(1000,"John Smith", 8, 8);
    aSection->simulateData();
    aSection->dump();
    cout << endl;
    // the following is a sample usage of the Course class
    cout << "the following is a sample usage of the Course class:" << endl;
    Course aCourse(3);
    aCourse.insertSection(aSection);
    //aCourse.insertSection(2000,"Prof Smith", 9, 8);
    aCourse.insertSection(3000,"Prof John", 8, 9);
    Section * section = aCourse.getSection(4000);
    if (section != nullptr)
      section->dump();
    else
      cout << "Section 4000 does not exist!" << endl;

    Tester tester;
    // testing error case for calculation of student average
    Course bCourse(4);
    bCourse.insertSection(1000, "CAW", 10, 11);
    bCourse.getSection(1000)->simulateData();
    bCourse.getSection(1000)->dump();
    bCourse.insertSection(2000, "PAY", 5, 10);
    bCourse.getSection(2000)->simulateData();
    bCourse.getSection(2000)->dump();
    cout << bCourse.getSection(1000)->studentAverage(0) << " student 0 avg" << endl;
    cout << bCourse.getSection(1000)->testAverage(1) << " test 1 avg" << endl;
    cout << bCourse.getSection(1000)->classAverage() << " overall class avg" << endl;
    cout << "class 1 avg: " << bCourse.getSection(1000)->classAverage() << "class 2 avg: " << bCourse.getSection(2000)->classAverage() << endl; 
    cout << "Total avg is: " << bCourse.courseAverage() << endl;
    bCourse.getSection(1000)->clear();
    Section * TestSection = new Section(9999,"C", 8, 8);
    Section * cSection = new Section(10, "P", 8, 8);
    //TestSection = cSection;
    delete TestSection;
    delete cSection;
    //cSection->simulateData();
    cout << "C SECTION" << endl;
    aSection->dump();
    cout << aSection << endl;
    //cSection->dump();
    //cout << cSection << endl;
    //cout << "class 1 avg: " << bCourse.getSection(1000)->classAverage();
    cout << "Total avg is: " << bCourse.courseAverage() << endl;
    cout << "\nTesting studentAverage(...) for an error case:\n\n";
    //where errors begin
    
    if (tester.testStudentAveErrorCase() == true){
      cout << "\tError case (student index does not exist) of studentAverage() passed!\n";
    }
    else
      cout << "\tError case (student index does not exist) of studentAverage() failed!\n";
    cout << endl;
    return 0;
}

bool Tester::testStudentAveErrorCase(){
  bool result = true;
  // create an object with 1 student and 10 grading items
  Section testObject(1000,"John Smith",10,1);
  testObject.simulateData();
  
  double average = testObject.studentAverage(1);// out of range index
  testObject.dump();
  if (average == 0.0){ // expected output
    cout << "TRUEE" << endl;
    result = true;
  }
  else
    result = false;
  return result;
}
