/*************************************************
 * ADS Praktikum 1.2
 * TreeNode.h
 * Erweiterung um Hilfsattribute und -funktionen gestattet, wenn erforderlich.
 *************************************************/
#pragma once
#include <string>

using namespace std;

class TreeNode
{

private:
    ///////////////////////////////////////
    // Ihr Code hier:
    int NodeOrderID;
    int NodeChronologicalID;
    string Name;
    int Age;
    double income;
    int PostCode;
    TreeNode* left = nullptr;
    TreeNode* right = nullptr;

    //
    ////////////////////////////////////

public:
    ///////////////////////////////////////
    // Ihr Code hier:
    TreeNode(int m_NodeOrderID, int m_NodeChronologicalID, string m_Name, int m_Age, double m_Income, int m_PostCode) : NodeOrderID{m_NodeOrderID}, NodeChronologicalID{m_NodeChronologicalID}, Name{m_Name}, Age{m_Age}, income{m_Income}, PostCode{m_PostCode} {};

    int getNodeOrderID() {return NodeOrderID;};
    void setNodeOrderID(int nodordID){NodeOrderID=nodordID;};
    
    int getNodeChronologicalID(){return NodeChronologicalID;};
    void setNodeChronologicalID(int nodechronID){NodeChronologicalID=nodechronID;};
    
    string getName(){return Name;};
    void setName(string name) {Name=name;};

    int getAge(){return Age;};
    void setAge(int age){Age=age;};

    double getIncome(){return income;};
    void setIncome(double inc){income=inc;};

    int getPostCode(){return PostCode;};
    void setPostCode(int postcode){PostCode=postcode;};

    TreeNode* getLeft(){return left;};
    void setLeft(TreeNode* l){left=l;};

    TreeNode* getRight(){return right;};
    void setRight(TreeNode* r){right=r;};

    void print();

    

    //
    ////////////////////////////////////
};
