#include "uincampus/carte_campus.hpp"

#include <stdexcept>
#include <utility>

CarteCampus::CarteCampus(std::string numero, std::string matricule)
    : numero_{std::move(numero)}, matricule_{std::move(matricule)}
{
    if (numero_.empty() || matricule_.empty()) {
        throw std::invalid_argument(
            "Le numero et le matricule sont obligatoires"
        );
    }
}

void CarteCampus::verifierOperationPossible(std::int64_t montant) const
{
    if (montant <= 0) {
        throw std::invalid_argument(
            "Le montant doit etre strictement positif"
        );
    }

    if (bloquee_) {
        throw std::logic_error("La carte est bloquee");
    }
}

void CarteCampus::recharger(std::int64_t montant)
{
    verifierOperationPossible(montant);

    solde_ += montant;

    historique_.push_back({
        TypeOperation::Recharge,
        montant,
        "Recharge",
        solde_
    });
}

bool CarteCampus::payer(std::int64_t montant, std::string_view libelle)
{
    verifierOperationPossible(montant);

    if (montant > solde_) {
        return false;
    }

    solde_ -= montant;

    historique_.push_back({
        TypeOperation::Paiement,
        montant,
        std::string{libelle},
        solde_
    });

    return true;
}

