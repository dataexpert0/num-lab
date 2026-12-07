
#include "MatrixOperations.H"

#include <stdexcept>
#include <cmath>

using namespace Foam;

namespace NumericalLab
{
    using Foam::label;
    using Foam::scalarRectangularMatrix;

    scalarRectangularMatrix MatrixOperations::add(
        const Foam::scalarRectangularMatrix &A,
        const Foam::scalarRectangularMatrix &B)
    {
        if (A.m() != B.m() || A.n() != B.n())
        {
            throw std::invalid_argument(
                "Matrix dimensions must match!");
        }

        scalarRectangularMatrix C(A.m(), A.n(), 0.0);

        for (label i = 0; i < A.m(); i++)
        {
            for (label j = 0; j < A.n(); j++)
            {
                C[i][j] = A[i][j] + B[i][j];
            }
        }

        return C;
    }

    scalarRectangularMatrix MatrixOperations::subtract(
        const scalarRectangularMatrix &A,
        const scalarRectangularMatrix &B)
    {
        if (A.m() != B.m() || A.n() != B.n())
        {
            throw std::invalid_argument(
                "Matrix dimensions must match!");
        }

        scalarRectangularMatrix C(A.m(), B.n(), 0.0);

        for (label i = 0; i < A.m(); i++)
        {
            for (label j = 0; j < A.n(); j++)
            {
                C[i][j] = A[i][j] - B[i][j];
            }
        }

        return C;
    }

    scalarRectangularMatrix MatrixOperations::transpose(
        const scalarRectangularMatrix &A)
    {
        scalarRectangularMatrix T(A.n(), A.m(), 0.0);

        for (label i = 0; i < A.m(); i++)
        {
            for (label j = 0; j < A.n(); j++)
            {
                T[j][i] = A[i][j];
            }
        }

        return T;
    }

    scalarRectangularMatrix MatrixOperations::multiply(
        const scalarRectangularMatrix &A,
        const scalarRectangularMatrix &B)
    {
        if (A.n() != B.m())
        {
            throw std::invalid_argument(
                "Incompatible dimensions for matrix multiplication!");
        }

        scalarRectangularMatrix C(A.m(), B.n(), 0.0);

        for (label i = 0; i < A.m(); i++)
        {
            for (label j = 0; j < B.n(); j++)
            {
                for (label k = 0; k < A.n(); k++)
                {
                    C[i][j] += A[i][k] * B[k][j];
                }
            }
        }

        return C;
    }

    Foam::scalar MatrixOperations::trace(
        const scalarRectangularMatrix &A)
    {
        if (A.m() != A.n())
        {
            throw std::invalid_argument(
                "Trace requires a square matrix!");
        }

        Foam::scalar result = 0.0;

        for (label i = 0; i < A.m(); i++)
        {
            result += A[i][i];
        }

        return result;
    }

    bool MatrixOperations::isSymmetric(
        const scalarRectangularMatrix &A,
        Foam::scalar tolerance)
    {
        if (tolerance < 0.0)
        {
            throw std::invalid_argument(
                "Tolerance must be non-negative!");
        }

        if (A.m() != A.n())
        {
            return false;
        }

        for (label i = 0; i < A.m(); i++)
        {
            for (label j = i + 1; j < A.n(); j++)
            {
                if (std::abs(A[i][j] - A[j][i]) > tolerance)
                {
                    return false;
                }
            }
        }

        return true;
    }
}
