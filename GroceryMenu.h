/*
* Menu display and gather menu input header,
* Will pass the user chosen menu option to GroceryTracker
*/
#include "GroceryTracker.h"
// Class to declare all menu functions
class GroceryMenu
{
public:
	// Class Constructor 
	GroceryMenu();

	// Display the menu to the user
	void DisplayMenu();

	// Gather the menu option chosen by the user
	// Will pass the GroceryTracker object by reference to give acsess to it without recreating the object
	bool RunMenuOption(int t_option, GroceryTracker& t_grocery);


};

