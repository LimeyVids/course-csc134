// CSC 134
// SandersonL
// 11/21/26
// M5HW1

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// list questions
void question1();
void question2();
void question3();
void question4();
void question5();
void question6();


int main(){ // main menu
// vars
int question_choice;

do {
 cout << "Hello, welcome to the homework!\n" << "What question would you like today?" << endl;
 cout << "Question 1\n" << "Question 2\n" << "Question 3\n" << "Question 4\n" << "Question 5\n" << "Question 6\n" << "Enter Number: ";
 cin >> question_choice;

 if (question_choice >=1 && question_choice <= 6){
    if (question_choice == 1){
        question1();
    }   
    else if (question_choice == 2){
        question2();
    }
    else if (question_choice == 3){
        question3();
    }
    else if (question_choice == 4){
        question4();
    }
    if (question_choice == 5){
        question5();
    }
    if (question_choice == 6){
        question6();
    }
 }
  else {
    cout << "Unknown input please try again.\n";
 }

} while (question_choice !=0);

    return 0;
}



// Average rain
void question1(){
    double rinput1,rinput2,rinput3; // rain input
    string month1,month2,month3; // month input
    double average;
    cout << "Enter Month: ";
    cin >> month1;
    cout << "Enter Rainfall for " << month1 << " in inches: ";
    cin >> rinput1;
// second
    cout << "Enter Month: ";
    cin >> month2;
    cout << "Enter Rainfall for " << month2 << " in inches: ";
    cin >> rinput2;
// third
    cout << "Enter Month: ";
    cin >> month3;
    cout << "Enter Rainfall for " << month3 << " in inches: ";
    cin >> rinput3;
// calculate

    average = (rinput1 + rinput2 + rinput3) / 3;

    cout << "The Average Rainfall for " << month1 << ", " << month2 << ", and " << month3 << " is: " << fixed << setprecision(2) << average << endl << endl;

}
// Volume Calc
void question2(){
    double length,width,height; //vars
    double volume;

    cout << "Hyperrectangle Volume Calc\n"; // get info
    cout << "Enter length: ";
    cin >> length;
    if (length <= 0){
        cout << "Error input cannot be less than or equal to 0.\n";
        question2();
    }
    cout << "Enter width: ";
    cin >> width;
    if (width <= 0){
        cout << "Error input cannot be less than or equal to 0.\n";
        question2();
    }
    cout << "Enter height: ";
    cin >> height;
    if (height <= 0){
        cout << "Error input cannot be less than or equal to 0.\n\n";
        question2();
    }

    volume = length * width * height; // calc
// output
    cout << "The volume of your very complex shape is: " << volume << endl << endl;

}
// roman translator
void question3(){
    double number;
    cout << "Hello to the translator please input a number from 1-10: ";
    cin >> number;
    if(number == 1){
        cout << "The Roman numeral version of " << number << " is I\n\n";   
    }
    else if(number == 2){
        cout << "The Roman numeral version of " << number << " is II\n\n";
    }
    else if(number == 3){
        cout << "The Roman numeral version of " << number << " is III\n\n";
    }
    else if(number == 4){
        cout << "The Roman numeral version of " << number << " is IV\n\n";
    }
    else if(number == 5){
        cout << "The Roman numeral version of " << number << " is V\n\n";
    }
    else if(number == 6){
        cout << "The Roman numeral version of " << number << " is VI\n\n";
    }
    else if(number == 7){
        cout << "The Roman numeral version of " << number << " is VII\n\n";
    }
    else if(number == 8){
        cout << "The Roman numeral version of " << number << " is VIII\n\n";
    }
    else if(number == 9){
        cout << "The Roman numeral version of " << number << " is IX\n\n";
    }
    else if(number == 10){
        cout << "The Roman numeral version of " << number << " is X\n\n";
    }
    else if (number <= 0 || number > 10){
        cout << "Input not in valid range";
        question3();
    }


    /*
    Other way to do it after asking claude using an array which I thought I should do in the future but too late for that rn.

    void question3(){
    string romans[] = {"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X"};
    int number;

    cout << "Hello to the translator, please input a number from 1-10: ";
    cin >> number;

    while (number < 1 || number > 10){
        cout << "Input not in valid range.\n";
        cout << "Please input a number from 1-10: ";
        cin >> number;
    }

    cout << "The Roman numeral version of " << number << " is "
         << romans[number - 1] << endl << endl;
}
    
    
    */


}

void question4(){
/* int choice;
    cout menu

    if 
*/





}

void question5(){
    cout << "plac5e";
}

void question6(){
    cout << "pla6ce";
}