# 🌳 ADS Praktikum 1.2 – Binärer Suchbaum (BST)

Implementierung eines **binären Suchbaums** in C++ im Rahmen des Moduls *Algorithmen und Datenstrukturen* an der FH Aachen.

## 📌 Thema

Ein binärer Suchbaum organisiert Daten so, dass die Suche in O(log n) möglich ist. Jeder Knoten speichert Personendaten (Name, Alter, Einkommen, PLZ).

## 🚀 Funktionalitäten

- Knoten mit Personendaten einfügen (Name, Alter, Einkommen, PLZ)
- Suchfunktion im Baum
- Alle Knoten ausgeben (In-Order Traversierung)
- Unit-Tests mit Catch2

## 🛠️ Technologien & Konzepte

- C++17
- Binärer Suchbaum (BST)
- Rekursive Algorithmen
- OOP mit Header/Source Trennung
- Unit-Testing mit Catch2

## 📁 Projektstruktur

```
ADS-Praktikum2-BinaryTree/
├── Tree.h          → Klassen-Definition des Baums
├── Tree.cpp        → Implementierung der Baum-Methoden
├── TreeNode.h      → Definition eines Baumknotens
├── TreeNode.cpp    → Implementierung des Knotens
├── TreeTest.cpp    → Unit-Tests (Catch2)
├── main.cpp        → Hauptprogramm mit Benutzermenü
└── catch.h         → Catch2 Test-Framework
```

## Kompilieren & Ausführen

```bash
g++ -std=c++17 -o tree main.cpp Tree.cpp TreeNode.cpp TreeTest.cpp
./tree
```

## Modul

**Algorithmen und Datenstrukturen (ADS)**  
Fachhochschule Aachen – Wirtschaftsinformatik

## Autor

**Landry Channel Kamgang Fogang**
