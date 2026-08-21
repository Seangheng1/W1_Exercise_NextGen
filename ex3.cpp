#include <iostream>
int main(){
    // declare an array of 5 integers
    int num[5]= {2 ,4, 1, 0, 9};

    //-------------------------------------------


    // implement your logic to find max and min of the array and print them
    int max = num[0];
    int min = num[0];
    for(int i =0; i<5; i++){
        if(num[i] > max){
            max = num[i];
        }
        if(num[i] < min){
            min = num[i];
        }
    }
    std::cout << "The maximum number in the array is: " << max << std::endl;
    std::cout << "The minimum number in the array is: " << min << std::endl;

    
    //--------------------------------------------

}