/*
Mustafa Taha Soliman
*  */
#include"unitOfWork.h"
//start code
int main() {
	TASK_mainInit();
	TASK_createNewPass();
	//superloop
	while (1) {
		TASK_showOptions();
	}
}
