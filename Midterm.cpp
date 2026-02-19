// Midterm.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <string>

int main()
{
    // =====================================================
    // Part 1: Var and data types
    // =====================================================
   
    cout << "================ Part 1 =================" << endl;
    cout << "        Variables and Data Types         " << endl; 
    cout << "=========================================" << endl;
    cout << endl; 
   

    //==========================
    // (a) Student information
    //==================================================

    
    cout << "---------Student Information (a)---------" << endl;


    

    string studentName = "Emma Shea Smith";
    int age = 23;
    double gpa = 3.7;
    char grade = 'b';




    cout << endl << "Student information: " << endl; 
    cout << "Name: " << studentName << endl;
    cout << "Age: " << age << endl;
    cout << "GPA: " << gpa << endl;
    cout << "Grade: " << grade << endl;



    //=======================================
    // (b) Temp conversion
    //===============================================================
    
    cout << endl;
    cout << "-------Temperature Conversion (b)--------" << endl;


    double celsius;
    double fahrenheit;


    cout << endl << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = (celsius * 9 / 5) + 32;




    cout << "Temperature in Fahrenheit: " << fahrenheit << endl;



    // =====================================================
    // Part 2: Cond statements
    // =====================================================

    cout << endl;
    cout << "================ Part 2 =================" << endl;
    cout << "         Conditional Statements          " << endl; 
    cout << "=========================================" << endl; 
    cout << endl; 


    //=================================================
    // Even or Odd (a)
    //==============================================

    
    cout << "-------------Even or Odd (a)-------------" << endl;
    cout << endl;



    int number;



    cout << "Enter a number: ";
    cin >> number;



    if (number % 2 == 0)
    {

        cout << "The number is even." << endl;

    }
    else
    {

        cout << "The number is odd." << endl;

    }


    //==============================================
    // Positive, Negative, or Zero (b)
    //==============================================

    
    cout << endl; 
    cout << "-----Positive, Negative, or Zero (b)-----" << endl;
    cout << endl; 



    if (number > 0)
    {

        cout << "The number is positive." << endl;

    }
    else if (number < 0)
    {

        cout << "The number is negative." << endl;

    }
    else
    {

        cout << "The number is zero." << endl;

    }



    // =====================================================
    // Part 3: Loops
    // =====================================================


    cout << endl; 
    cout << "================ Part 3 =================" << endl; 
    cout << "                 Loops                   " << endl; 
    cout << "=========================================" << endl; 
    cout << endl; 

 

    //===========================================================
    // For loop (a)
    //===============================================================

    
    cout << "---------------For Loop (a)--------------" << endl;
    cout << endl; 


    cout << "Numbers 1-100 divisible by 3 and 5: " << endl; 

    for (int i = 1; i <= 100; i++)
    {
       
        if (i % 3 == 0 && i % 5 == 0)
        {
         
            cout << i << " ";

      
        }

    }

   
    cout << endl;




    //=============================================================
    //While loop (b)
    //====================================================================


   
    cout << endl << "--------------While Loop (b)-------------" << endl; 
    cout << endl; 


    int input = 0;
    int sum = 0;


    cout << "(- # to end) " << endl; 
    cout << "Enter numbers to add:  " << endl; 
    cin >> input;
    


    while (input >= 0)
    {
        sum = sum + input;
        cin >> input;
    }

    cout << "Total sum: " << sum << endl;



    // =====================================================
    // Part 4: Arrays
    // =====================================================

    cout << endl; 
    cout << "================ Part 4 =================" << endl;
    cout << "                 Arrays                  " << endl; 
    cout << "=========================================" << endl; 
    cout << endl; 

    //==========================================================
    // Int max and min (a)
    //======================================

    
    cout << "-----------Int Max and Min (a)-----------" << endl; 
    cout << endl; 


    int numbers[10];



    cout << "Enter 10 numbers: " << endl; 

    for (int i = 0; i < 10; i++)
    {
        cin >> numbers[i];
    }

    int max = numbers[0];
    int min = numbers[0];

    for (int i = 1; i < 10; i++)
    {
        if (numbers[i] > max)
        {
            max = numbers[i];
        }

        if (numbers[i] < min)
        {
            min = numbers[i];
        }
    }

    cout << "Maximum: " << max << endl;
    cout << "Minimum: " << min << endl;

    //===================================
    //Average of floats (b)
    //=========================================
    
    
    cout << endl; 
    cout << "----------Average of Floats (b)----------" << endl; 
    cout << endl; 


    float values[5];
    float total = 0;


    cout << endl << "Enter 5 numbers: " << endl; 



    for (int i = 0; i < 5; i++)

    {

        cin >> values[i];

        total = total + values[i];


    }

    float average = total / 5;

    cout << "Average: " << average << endl;


    //=======================================
    // Clear leftover input before getline
    //=======================================


    cin.ignore();



    // =====================================================
    // Part 5: Strings
    // =====================================================


    cout << endl;
    cout << "================ Part 5 =================" << endl;
    cout << "                Strings                  " << endl;
    cout << "=========================================" << endl;
    cout << endl;



    //================================================================
    //Count vowels (a)
    //=======================================================================
    

    
    cout << "-------------Count Vowels (a)------------" << endl; 
    cout << endl; 

    string fullName;
    int vowelCount = 0;



    cout << "Enter your name: ";



    getline(cin, fullName);



    for (int i = 0; i < fullName.length(); i++)
    {
        char ch = fullName[i];

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowelCount = vowelCount + 1;


        }




    }

    cout << "Number of vowels: " << vowelCount << endl;


    //=============================================================================
    // Palindrome (b)
    //================================================
    
    cout << endl << "--------------Palindrome (b)-------------" << endl; 
    cout << endl; 


    string word;
    bool palindrome = true;


    cout << "Enter a word: ";
    getline(cin, word);

    for (int i = 0; i < word.length() / 2; i++)

    {
        if (word[i] != word[word.length() - 1 - i])

        {
            palindrome = false;

        }

    }

    if (palindrome == true)

    {
        cout << "The word is a palindrome." << endl;

    }
    else
    {
        cout << "The word is not a palindrome." << endl;

    }



    // =====================================================
    // Part 6: comb program
   // =====================================================

    cout << endl;
    cout << "================ Part 6 =================" << endl;
    cout << "       Short Programming Task            " << endl;
    cout << "=========================================" << endl;
    cout << endl;

    string studentName6;
    float marks[5];
    float total6 = 0;
    float average6;
    char grade6;

   
    cout << "Enter student name: "; //idk how to make this fix this but when the name displays back it misses the first letter but without the cin ignore it breaks the rest of the code and doesnt allow input for the grades
    cin.ignore();
    getline(cin, studentName6);

    // cin << studenName6; (this breaks it) 
    

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter a number grade: " << i + 1 << ": ";
        cin >> marks[i];
        total6 = total6 + marks[i];
    }




    average6 = total6 / 5;



    //====================
    // Determine grade
    //========================

    if (average6 >= 90)
    {

        grade6 = 'A';

    }
    else if (average6 >= 80)
    {

        grade6 = 'B';

    }
    else if (average6 >= 70)
    {

        grade6 = 'C';

    }
    else if (average6 >= 60)
    {

        grade6 = 'D';

    }
    else
    {

        grade6 = 'F';

    }


    //=========================
    // Display results
    //==================================================

    cout << endl;
    cout << "Student Name: " << studentName6 << endl; // it cut off the first letter i tried fixing it but it breaks it even more without the cin ignore above
    cout << "Grade: ";


    for (int i = 0; i < 5; i++)

    {

        cout << marks[i] << " ";

    }


    cout << endl;
    cout << "Average: " << average6 << endl;
    cout << "Final Grade: " << grade6 << endl;



    cout << endl;
    cout << "End of Midterm Exam (YIPPEEEEE)" << endl;


    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
