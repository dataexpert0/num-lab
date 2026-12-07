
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

    Info << "Vector u: " << u << endl;
    Info << "Vector v: " << v << endl;
    Info << "Vector w: " << w << endl;

    Info << "\nScalar product: "
         << VectorOperations::dotProduct(u, v)
         << endl;

    Info << "Vector product: "
         << VectorOperations::crossProduct(u, v)
         << endl;

    Info << "The (u) norm: "
         << VectorOperations::norm(u)
         << endl;

    Info << "\nDoes u and v are orthogonal? "
         << (VectorOperations::isOrthogonal(u, v)
             ? "Yes" : "No")
         << endl;

    Info << "Does u and w are orthogonal? "
         << (VectorOperations::isOrthogonal(u, w)
             ? "Yes" : "No")
         << endl;

    return 0;
}
