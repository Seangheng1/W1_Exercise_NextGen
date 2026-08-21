#include <iostream>
int main(){
    // declare an int and the array of 10 integers
    int num[10];
    
    
    //-------------------------------------------

    // let the user enter 10 integers and store them in the array
    for(int i=0; i<10; i++){
        std::cout << "Enter an integer: ";
        std::cin >> num[i];
    }
    
    
    //--------------------------------------------

    // print the numbers in reverse order
    for(int i=9; i>=0; i--){
        std::cout<< num[i] << " "; 
    }

    //--------------------------------------------

    // count the number of even numbers in the array and print it

    int evenNumber = 0;
    for(int i=0; i<10; i++){
        if(num[i] % 2 == 0){
            evenNumber++;
        }
    }
    std::cout <<'\n'<< "The number of even numbers in the array is: " << evenNumber << std::endl;

    //--------------------------------------------
    return 0;
}