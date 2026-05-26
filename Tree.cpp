/*************************************************
 * ADS Praktikum 1.2
 * Tree.cpp
 * Erweiterung um Hilfsfunktionen gestattet.
 *************************************************/
#include "Tree.h"
#include "TreeNode.h"
#include <iomanip>
#include <iostream>
#include <queue>
using namespace std;

////////////////////////////////////
// Ihr Code hier:
Tree::Tree() {

}
void Tree::addNode(string addName, int m_Age, double m_Income, int m_PostCode) {
	int m_NodeOrderID = m_Age + m_Income + m_PostCode;
	//int NodeChronologicalID = currentNodeChronologicalID;
	//currentNodeChronologicalID++;

	TreeNode* temp = m_anker;
	TreeNode* newNode = new TreeNode(m_NodeOrderID, m_currentNodeChronologicalID++, addName, m_Age, m_Income, m_PostCode );

	if (m_anker == nullptr) m_anker = newNode;
	else {
		while (true) {
			if (m_NodeOrderID < temp->getNodeOrderID()){
				if (temp->getLeft() != nullptr) 
				{
					temp = temp->getLeft();
				}
				else 
				{ 
					temp->setLeft(newNode); 
					break; 
				}
			}
			else if(m_NodeOrderID > temp->getNodeOrderID()){
				if (temp->getRight() != nullptr) 
				{
					temp = temp->getRight();
				}
				else {
					temp->setRight(newNode); 
					break;
				}
			}
				
		}
	}
	
}

void Tree::deleteNode(int deleteNode) {
	TreeNode* temp = m_anker;
	TreeNode* temp2 = m_anker;
	//temp is root
	if (temp->getNodeOrderID() == deleteNode) 
	{
		//if root has right child branch
		if (temp->getRight() != nullptr) 
		{
			temp = temp->getRight();

			while (temp->getLeft() != nullptr) {
				if (temp->getLeft() != nullptr) {
					temp2 = temp;
					temp = temp->getLeft();
				}
			}
			//edge-case if right branch doesn't have any children
			if (temp2 == m_anker) {
				temp->setLeft(temp2->getLeft());
				delete temp2;
				m_anker = temp;
			}
			//rerouting pointers
			else {
				temp2->setLeft(temp->getRight());
				temp->setRight(m_anker->getRight());
				temp->setLeft(m_anker->getLeft());
				delete m_anker;
				m_anker = temp;
			}
		}
		//edge-case, right branch doesn't exist, anker has to be deleted
		else if (temp->getLeft() != nullptr && temp->getRight() == nullptr && m_anker->getNodeOrderID() == deleteNode) {
			temp = temp->getLeft();

			while (temp->getRight() != nullptr) {
				if (temp->getRight() != nullptr) {
					temp2 = temp;
					temp = temp->getRight();
				}
			}
			//edge-case left branch doesn't have children
			if (temp2 == m_anker) {
				delete temp2;
				m_anker = temp;
			}
			//rerouting pointers
			else {
				temp2->setRight(temp->getLeft());
				temp->setLeft(m_anker->getLeft());
				delete m_anker;
				m_anker = temp;
			}
		}
		//edge-case anker doesn't have any branches
		else if (temp->getRight() == nullptr && temp->getLeft() == nullptr && m_anker->getNodeOrderID() == deleteNode) {
			delete temp;
			m_anker = nullptr;
		}
	}
	//the node that has to be deleted is not the anker
	else
	{
		while (temp != nullptr) {
			//checker
			if (temp->getNodeOrderID() != deleteNode) {
				temp2 = temp;
			 }
			else
			{
				break;
			}
			//we move left
			if (temp->getNodeOrderID() > deleteNode) {
				temp = temp->getLeft();
			}
			//we move right
			else if (temp->getNodeOrderID() < deleteNode) {
				temp = temp->getRight();
			}
		}
	}
	//left/right branch of temp is nullptr
	if (temp->getLeft() == nullptr && temp->getRight() == nullptr && temp->getNodeOrderID() == deleteNode) {
		if (temp2->getLeft() == temp) {
			temp2->setLeft(nullptr);
		}
		else
		{
			temp2->setRight(nullptr);
		}
		delete temp;
	}
	//level1>
	else if (temp->getRight() != nullptr && temp->getLeft() == nullptr && deleteNode == temp->getNodeOrderID() || temp->getRight() == nullptr && temp->getLeft() != nullptr && deleteNode == temp->getNodeOrderID())
	{
		if (temp2->getLeft()== temp)
		{
			if (temp->getRight() != nullptr) {
				temp2->setLeft(temp->getRight());
				delete temp;
			}
			else
			{
				temp2->setLeft(temp->getLeft());
				delete temp;
			}
		}
		else
		{
			if (temp->getRight() != nullptr) {
				temp2->setRight(temp->getRight());
				delete temp;
			}
			else
			{
				temp2->setRight(temp->getLeft());
				delete temp;
			}
		}
	}
	//loeschen von nodes mit 2 Nachfolger case
	else if (temp->getRight() != nullptr && temp->getLeft() != nullptr && temp->getNodeOrderID() == deleteNode)
	{
		TreeNode* temp3 = temp2;
		temp = temp->getRight();

		while (temp->getLeft()!= nullptr)
		{
			if (temp->getLeft() != nullptr)
			{
				temp2 = temp;
				temp = temp->getLeft();
			}
		}
		temp2->setLeft(temp->getRight());
		temp->setRight(temp3->getRight()->getRight());
		temp->setLeft(temp3->getRight()->getLeft());
		delete temp3->getRight();
		temp3->setRight(temp);
	}
}
bool Tree::searchNode(string searchNode) {
	 if (m_anker == nullptr) {
        return false;
    }
    
    queue<TreeNode*> queue;
    queue.push(m_anker);
    
    while (!queue.empty()) {
        TreeNode* temp = queue.front();
        queue.pop();
        
        if (temp->getName() == searchNode) {
            std::cout << "+ Fundstellen:" << std::endl;
            temp->print();
            return true;
        }
        
        if (temp->getLeft() != nullptr) {
            queue.push(temp->getLeft());
        }
        
        if (temp->getRight() != nullptr) {
            queue.push(temp->getRight());
        }
    }
    
    std::cout << "- Datensatz nicht gefunden." << std::endl;
    return false;
}


void Tree::printAll() {
    //preorder

    const int idWidth = 5;
    const int nameWidth = 14;
    const int ageWidth = 5;
    const int incomeWidth = 12;
    const int postCodeWidth = 8;
    const int orderIdWidth = 10;

    std::cout 
        << left << setw(idWidth) << "ID" << "|"
        << left << setw(nameWidth) << "Name" << "|"
        << left << setw(ageWidth) << "Age" << "|"
        << left << setw(incomeWidth) << "Income"  << "|"
        << left << setw(postCodeWidth) << "PostCode" << "|"
        << left << setw(orderIdWidth) << "OrderID"
        << std::endl;

    std::cout
        << std::string(idWidth , '-') << '+'
        << std::string(nameWidth, '-') << '+'
        << std::string(ageWidth, '-') << '+'
        << std::string(incomeWidth, '-') << '+'
        << std::string(postCodeWidth, '-') << '+'
        << std::string(orderIdWidth, '-') << '+'
        << std::endl;

    printPreorder(m_anker);
}

void Tree::printPreorder(TreeNode* node) {
    if (node == nullptr) {
        return;
    }
    printPreorder(node->getLeft());

    const int idWidth = 5;
    const int nameWidth = 14;
    const int ageWidth = 5;
    const int incomeWidth = 12;
    const int postCodeWidth = 8;
    const int orderIdWidth = 10;

    std::cout 
        << left << setw(idWidth) << node->getNodeChronologicalID() << "|"
        << left << setw(nameWidth) << node->getName() << "|"
        << left << setw(ageWidth) << node->getAge() << "|"
        << left << setw(incomeWidth) << setprecision(2) << fixed << node->getIncome() << "|"
        << left << setw(postCodeWidth) << node->getPostCode() << "|"
        << left << setw(orderIdWidth) << node->getNodeOrderID() << "|"
        << std::endl;
    
    printPreorder(node->getRight());
} 
void Tree::printPostorder(TreeNode* node) {
    if (node == nullptr) {
        return;
    }
    
    printPostorder(node->getLeft());
    printPostorder(node->getRight());

    const int idWidth = 5;
    const int nameWidth = 14;
    const int ageWidth = 5;
    const int incomeWidth = 12;
    const int postCodeWidth = 8;
    const int orderIdWidth = 10;

    std::cout 
        << left << setw(idWidth) << node->getNodeChronologicalID() << "|"
        << left << setw(nameWidth) << node->getName() << "|"
        << left << setw(ageWidth) << node->getAge() << "|"
        << left << setw(incomeWidth) << setprecision(2) << fixed << node->getIncome() << "|"
        << left << setw(postCodeWidth) << node->getPostCode() << "|"
        << left << setw(orderIdWidth) << node->getNodeOrderID() << "|"
        << std::endl;
}

void Tree::printInorder(TreeNode* node) {
    if (node == nullptr) {
        return;
    }
    
    printInorder(node->getLeft());

    const int idWidth = 5;
    const int nameWidth = 14;
    const int ageWidth = 5;
    const int incomeWidth = 12;
    const int postCodeWidth = 8;
    const int orderIdWidth = 10;

    std::cout 
        << left << setw(idWidth) << node->getNodeChronologicalID() << "|"
        << left << setw(nameWidth) << node->getName() << "|"
        << left << setw(ageWidth) << node->getAge() << "|"
        << left << setw(incomeWidth) << setprecision(2) << fixed << node->getIncome() << "|"
        << left << setw(postCodeWidth) << node->getPostCode() << "|"
        << left << setw(orderIdWidth) << node->getNodeOrderID() << "|"
        << std::endl;
    
    printInorder(node->getRight());
}



void Tree::levelOrder() {
    //edge-case 
    if (m_anker == nullptr) {
        std::cout << "Empty tree." << std::endl;
    }
    //creating space for console output
    const int idWidth = 5;
    const int nameWidth = 14;
    const int ageWidth = 5;
    const int incomeWidth = 12;
    const int postCodeWidth = 8;
    const int orderIdWidth = 10;
    const int levelWidth = 5;

    std::cout 
        << left << setw(idWidth) << "ID" << "|"
        << left << setw(nameWidth) << "Name" << "|"
        << left << setw(ageWidth) << "Age" << "|"
        << left << setw(incomeWidth) << "Income"  << "|"
        << left << setw(postCodeWidth) << "PostCode" << "|"
        << left << setw(orderIdWidth) << "OrderID" << "|"
        << left << setw(levelWidth) << "Level"
        << std::endl;

    std::cout
        << std::string(idWidth , '-') << '+'
        << std::string(nameWidth, '-') << '+'
        << std::string(ageWidth, '-') << '+'
        << std::string(incomeWidth, '-') << '+'
        << std::string(postCodeWidth, '-') << '+'
        << std::string(orderIdWidth, '-') << '+'
        << std::string(levelWidth, '-') << '+'
        << std::endl;
	//queue for levelOrder
    queue<TreeNode*> queue;
    queue.push(m_anker);

    int sizeQ = 1;
    int nodesQ = 0;
    int level = 0;
    
    while (!queue.empty()) {
        TreeNode* node = queue.front();
        queue.pop();
        sizeQ--;
        
        //node->print();
        std::cout 
            << left << setw(idWidth) << node->getNodeChronologicalID() << "|"
            << left << setw(nameWidth) << node->getName() << "|"
            << left << setw(ageWidth) << node->getAge() << "|"
            << left << setw(incomeWidth) << setprecision(2) << fixed << node->getIncome() << "|"
            << left << setw(postCodeWidth) << node->getPostCode() << "|"
            << left << setw(orderIdWidth) << node->getNodeOrderID() << "|"
            << left << setw(levelWidth) << level << "|"
            << std::endl;

        
        if (node->getLeft() != nullptr) {
            queue.push(node->getLeft());
            nodesQ++;
        }
        
        if (node->getRight() != nullptr) {
            queue.push(node->getRight());
            nodesQ++;
        }

        if (sizeQ == 0) {
            sizeQ = nodesQ;
            nodesQ = 0;
            level++;
        }
    }
}
//
////////////////////////////////////
