
#include "VectorOperations.H"
#include "IOstreams.H"

using namespace Foam;
using namespace NumericalLab;

int main()
{
    vector u(1, 2, 3);
    vector v(4, 5, 6);
    vector w(2, -1, 0);

    Info << "--- NumLab ---" << endl;

    Info << "Vetor u: " << u << endl;
    Info << "Vetor v: " << v << endl;
    Info << "Vetor w: " << w << endl;

    Info << "\nProduto escalar: "
         << VectorOperations::dotProduct(u, v)
         << endl;

    Info << "Produto vetorial: "
         << VectorOperations::crossProduct(u, v)
         << endl;

    Info << "Norma de u: "
         << VectorOperations::norm(u)
         << endl;

    Info << "\nu e v sao ortogonais? "
         << (VectorOperations::isOrthogonal(u, v)
             ? "Sim" : "Nao")
         << endl;

    Info << "u e w sao ortogonais? "
         << (VectorOperations::isOrthogonal(u, w)
             ? "Sim" : "Nao")
         << endl;

    return 0;
}
