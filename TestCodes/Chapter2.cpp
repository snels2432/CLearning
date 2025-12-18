#include <iostream> 
using namespace std;
//This code defines namespace first so that we dont have to use the std::cout and instead
//can just use cout and endl without the need of adding extra lines like std::
//Specific artifacts can be called without using the namespace qualifier
//specifially using std::cout and using using std::endl can be used but no other 
//artifact from namespace can be compile if only these insertions are added

/*
int main()
{
	using namespace std;

	// using std::cout;
	// using std::endl;
	
	cout << "Hello World" << endl;
	return 0;
}	
*/


int function(){
        cout << "This is a call to the function from main" << endl;
        return 0;
}


int main()
{
	function();

}

