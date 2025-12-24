/*
Mustafa Taha Soliman
final project mohamed tarek
only the main here
this is a layered model the drivers will be included in the files
*/
#include "unitOfWork.h"
int main() {
	// initialization of the code
	TASK_mainInit();             //init function
	TASK_createNewPass();       //creating newpasswrd
	//superloop
	while (1) {
		TASK_TakeOptions();
	}
}
