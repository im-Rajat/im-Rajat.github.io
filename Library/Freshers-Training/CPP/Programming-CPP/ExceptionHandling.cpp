// CPP program to set a new termination handler
// for uncaught exceptions.
#include <exception>
#include <iostream>
#include <signal.h>
using namespace std;

// definition of custom termination function
void myhandler()
{
	cout << "Inside new terminate handler\n";
	abort();
}

int main()
{
	// set new terminate handler
	set_terminate(myhandler);
	//signal(SIGINT, myhandler)
//	while(1)
//    {
//        ;
//    }
	try
	{
		cout << "Inside try block\n";
		throw 100;
	}
	catch (char a) // won't catch an int exception
	{
		cout << "Inside catch block\n";
	}
	return 0;
}












//// Program to depict user defined exception handling
//
//#include <iostream>
//#include <stdexcept>
//// For using runtime_error
//
//using namespace std;
//
//// User defined class for handling exception
//// Class Exception publicly inherits
//// the runtime_error class
//
//class Exception : public runtime_error {
//public:
//	// Defining constructor of class Exception
//	// that passes a string message to the runtime_error class
//	Exception()
//		: runtime_error("Math error: Attempted to divide by Zero\n")
//	{
//	}
//};
//
//// defining Division function
//float Division(float num, float den)
//{
//
//	// If denominator is Zero
//	// throw user defined exception of type Exception
//	if (den == 0)
//		throw Exception();
//
//	// otherwise return the result of division
//	return (num / den);
//
//} // end Division
//
//int main()
//{
//	float numerator, denominator, result;
//	numerator = 12.5;
//	denominator = 0;
//
//	// try block calls the Division function
//	try
//	{
//		result = Division(numerator, denominator);
//
//		// this will not print in this example
//		cout << "The quotient is " << result << endl;
//	}
//
//	// catch block catches exception if any
//	// of type Exception
//
//	catch (Exception& e)
//	{
//
//		// prints that exception has occurred
//		// calls the what function using object of
//		// the user defined class called Exception
//		cout << "E-Exception occurred" << endl
//			<< e.what();
//	}
//	catch (runtime_error& e)
//    {
//        cout << "R-Exception occurred" << endl<< e.what();
//    }
//
//} // end main














//#include <iostream>
//using namespace std;
//
//float Division(float num, float den)
//{
//	// return the result of division
//
//	if(den==0)
//    {
//        //throw den;
//        throw runtime_error("Math error: Attempted to divide by Zero\n");
//    }
//
//    return (num / den);
//
//} // end Division
//
//int main()
//{
//    // storing 12.5 in numerator
//    // and 0 in denominator
//    float numerator = 12.5;
//    float denominator = 0;
//    float result;
//
//    // calls Division function
//    try
//    {
//        result = Division(numerator, denominator);
//        cout << "The quotient of 12.5/0 is "<< result << endl;
//    }
//
//    catch (runtime_error& e)
//    {
//
//        // prints that exception has occurred
//        // calls the what function
//        // using runtime_error object
//        cout << "Exception occurred" << endl<< e.what();
//    }
//    catch(...)
//    {
//        cout<<"Not possible\n";
//    }
//    // display the value stored in result
//
//
//
////    int x = -1;
////    // Some code
////    cout << "Before try \n";
////    try
////    {
////        cout << "Inside try \n";
////        if (x < 0)
////        {
////            throw x;
////            cout << "After throw (Never executed) \n";
////        }
////    }
////    catch (char x )
////    {
////        cout << "Exception1 Caught \n";
////    }
////    catch(...)
////    {
////
////        cout<<"Default Exception\n";
////    }
////    cout << "After catch (Will be executed) \n";
//
//
//    return 0;
//}
