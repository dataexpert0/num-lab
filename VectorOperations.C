
#include "VectorOperations.H"

#include <cmath>

namespace NumericalLab
{
    Foam::scalar VectorOperations::dotProduct(
        const Foam::vector& u,
        const Foam::vector& v
    )
    {
        return u & v;
    }

    Foam::vector VectorOperations::crossProduct(
        const Foam::vector& u,
        const Foam::vector& v
    )
    {
        return u ^ v;
    }

    Foam::scalar VectorOperations::norm(
        const Foam::vector& u
    )
    {
        return Foam::mag(u);
    }

    bool VectorOperations::isOrthogonal(
        const Foam::vector& u,
        const Foam::vector& v
    )
    {
        return std::abs(dotProduct(u, v)) <=
               1e-10 * norm(u) * norm(v);
    }
}
