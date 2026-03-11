#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    // Définition un vecteur d'entiers sans taille
    std::vector<int> vecteur;

    // Dimensionnement à une taille de 3
    vecteur.resize(3);

    // Affectation de 3 valeurs
    vecteur[0] = 10;
    vecteur[1] = 20;
    vecteur[2] = 30;

    std::cout << "Affichage avec indices :" << std::endl;
    // Parcours avec indices
    for (size_t i = 0; i < vecteur.size(); i++)
    {
        std::cout << vecteur[i] << std::endl;
    }

    std::cout << "\nAffichage avec range-based loop :" << std::endl;
    // Parcours avec range-based loop (C++11)
    for (int valeur : vecteur)
    {
        std::cout << valeur << std::endl;
    }

    std::cout << "\nAffichage avec iterateur :" << std::endl;
    // Parcours avec itérateur
    for (std::vector<int>::iterator it = vecteur.begin(); it != vecteur.end(); ++it)
    {
        std::cout << *it << std::endl;
    }

    // Ajout d'un élément à la fin
    vecteur.push_back(40);

    std::cout << "\nNouvelle taille du vecteur : " << vecteur.size() << std::endl;

    // Copie du vecteur dans d'autres vecteurs

    // copie avec assign
    std::vector<int> vecteur2;
    vecteur2.assign(vecteur.begin(), vecteur.end());

    // copie avec copy
    std::vector<int> vecteur3(vecteur.size());
    std::copy(vecteur.begin(), vecteur.end(), vecteur3.begin());

    std::cout << "\nVecteur2 :" << std::endl;
    for (int v : vecteur2)
        std::cout << v << std::endl;

    std::cout << "\nVecteur3 :" << std::endl;
    for (int v : vecteur3)
        std::cout << v << std::endl;

    return 0;
}