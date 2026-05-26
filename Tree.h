/*************************************************
 * ADS Praktikum 1.2
 * Tree.h
 * Erweiterung um Hilfsattribute und -funktionen gestattet, wenn erforderlich.
 *************************************************/
#pragma once
#include "TreeNode.h"
#include "catch.h"
#include <string>

using namespace std;

class Tree
{

private:
    ///////////////////////////////////////
    // Ihr Code hier:
    TreeNode* m_anker = nullptr;
    int m_currentNodeChronologicalID = 0;
    //
    ////////////////////////////////////

public:
    ///////////////////////////////////////
    // Ihr Code hier:
    Tree();
  // ~Tree();

    void addNode(string m_Name, int m_Age, double m_Income, int m_PostCode);
    void deleteNode(int deleteNode);
    bool searchNode(string searchNode);
    void printAll();
    void printPostorder(TreeNode* node);
    void printPreorder(TreeNode* node);
    void printInorder(TreeNode* node);
    //void levelOrder(TreeNode* ptr);
    //void levelOrder();
    void levelOrder();
    //
    ////////////////////////////////////
    // friend-Funktionen sind fÃ¼r die Tests erforderlich und mÃ¼ssen unangetastet
    // bleiben!
    friend TreeNode* get_anker(Tree& TN);
};
