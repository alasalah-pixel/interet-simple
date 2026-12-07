#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

int main() {
    double capital = 0.0;
    double tauxPourcent = 0.0;
    double dureeAnnees = 0.0;

    std::cout << "=== Calcul des interets simples ===\n";
    std::cout << "Capital initial (euros) : ";
    if (!(std::cin >> capital)) {
        std::cerr << "Erreur : veuillez saisir un montant valide.\n";
        return 1;
    }

    std::cout << "Taux annuel (en %) : ";
    if (!(std::cin >> tauxPourcent)) {
        std::cerr << "Erreur : veuillez saisir un taux valide.\n";
        return 1;
    }

    std::cout << "Duree du placement (annees) : ";
    if (!(std::cin >> dureeAnnees)) {
        std::cerr << "Erreur : veuillez saisir une duree valide.\n";
        return 1;
    }

    if (!std::isfinite(capital) || !std::isfinite(tauxPourcent) ||
        !std::isfinite(dureeAnnees) || capital <= 0.0 ||
        tauxPourcent < 0.0 || dureeAnnees < 0.0) {
        std::cerr << "Erreur : le capital doit etre superieur a zero, "
                     "et le taux et la duree doivent etre positifs ou nuls.\n";
        return 1;
    }

    const double interets = capital * (tauxPourcent / 100.0) * dureeAnnees;
    const double montantFinal = capital + interets;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nInterets generes : " << interets << " euros\n";
    std::cout << "Montant total apres placement : " << montantFinal << " euros\n";
    std::cout << "\nFormule : interets = capital x (taux annuel / 100) x duree.\n";
    return 0;
}
