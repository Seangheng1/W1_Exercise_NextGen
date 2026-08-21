#include <iostream>
#include <string>
struct Student{
    // declare 3 member variables:
    // - a string for the student's name
    // - an int for the student's age
    // - a float for the student's GPA
    std::string name;
    int age;
    float gpa;

};

void printStudent(Student* s){
    // use the pointer (s) to print the student's info
    // Hint: use s->memberName to access each field
    // Expected output:
    // Name: Alice
    // Age:  20
    // GPA:  3.5    
    std::cout << "Name: " << s->name << '\n';
    std::cout << "Age: " << s->age << '\n';
    std::cout << "GPA: " << s->gpa << '\n';
}

void updateGPA(Student*s, float newGPA){
    // use the pointer (s) to update the student's GPA
    // Hint: assign newGPA to the gpa field through the pointer
    s->gpa = newGPA;
}
int main (){
    // STEP 1: Create a Student variable and initialize it
    //         with a name, age, and GPA of your choice
    Student s1 = {"Alice", 20, 3.5f};

    // STEP 2: Create a pointer (Student*) that points to your student
    //         Hint: use the & operator to get the address
    Student* Ptr = &s1;

    // STEP 3: Call printStudent() and pass your pointer to print the info
    printStudent(Ptr);

    // STEP 4: Call updateGPA() to change the GPA to a new value
    updateGPA(Ptr, 3.8f);

    // STEP 5: Call printStudent() again to confirm the GPA was updated
    printStudent(Ptr);

    return 0;

}