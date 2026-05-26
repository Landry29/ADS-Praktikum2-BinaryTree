/*************************************************
 * ADS Praktikum 1.2
 * TreeNode.cpp
 * Erweiterung um Hilfsfunktionen gestattet.
 *************************************************/
#include "TreeNode.h"
#include <iostream>
#include <string>
#include<iomanip>

////////////////////////////////////
// Ihr Code hier:

void TreeNode::print() {
	cout << setfill(' ');
	cout << setw(5) << NodeChronologicalID << " | " << setw(10) << Name << " | " << setw(10) << Age << " | " << setw(10) << income << " | " << setw(5) << PostCode << " | " << NodeOrderID << endl;
}
//
////////////////////////////////////
