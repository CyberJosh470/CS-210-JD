/*
* Header file for Grocery Tracker class
* This class will be used for all functionality of the menu
*/

#ifndef GROCERY_TRACKER_H
#define GROCERY_TRACKER_H

#include <map>
#include <string>


class GroceryTracker
{

// Public member functions
public:
	// Class constructor
	GroceryTracker();

	// Search for an individual item
	void ItemSearch();
	// Display all the items and their frequencies
	void DisplayAllItems();
	// Display all items in a histogram form
	void DisplayHistogram();

// Private data members and member functions
private:
	// Map to hold the produce item and its quantity
	std::map<std::string, int> m_GroceryItem;

	// Load the datafile and read it
	// Loop through the data file and count the items frequencies to populate the map
	// Close the file from reading
	bool LoadData();
	// Create the data file to export
	void CreateDatFile();

};

#endif

