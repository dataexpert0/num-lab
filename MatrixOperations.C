
#include "MatrixOperations.H"

#include <stdexcept>

using namespace Foam;

namespace NumericalLab
{
    using Foam::scalarRectangularMatrix;
    using Foam::label;

    scalarRectangularMatrix MatrixOperations::add(
        const Foam::scalarRectangularMatrix& A,
        const Foam::scalarRectangularMatrix& B
    )
    {
        if(A.m() != B.m() || A.n() != B.n())
        {
            throw std::invalid_argument(
                "Matrix dimensions must match!"
            );
        }

        scalarRectangularMatrix C(A.m(), A.n(), 0.0);

        for(label i = 0; i < A.m(); i++)
        {
            for(label j = 0; j < A.n(); j++)
            {
                C[i][j] = A[i][j] + B[i][j];
            }
        }

        return C;
    }

    scalarRectangularMatrix MatrixOperations::subtract(
        const scalarRectangularMatrix& A,
        const scalarRectangularMatrix& B
    )
    {
        if(A.m() != B.m() || A.n() != B.n())
        {
            throw std::invalid_argument(
                "Matrix dimensions must match!"
            );
        }

        scalarRectangularMatrix C(A.m(), B.n(), 0.0);

        for(label i = 0; i < A.m(); i++)
        {
            for(label j = 0; j < A.n(); j++)
            {
                C[i][j] = A[i][j] - B[i][j];
            }
        }

        return C;
    }

    scalarRectangularMatrix MatrixOperations::transpose(
        const scalarRectangularMatrix& A
    )
    {
        scalarRectangularMatrix T(A.n(), A.m(), 0.0);

        for(label i = 0; i < A.m(); i++)
        {
            for(label j = 0; j < A.n(); j++)
            {
                T[j][i] = A[i][j]; 
            }
        }

        return T;
    }
}
