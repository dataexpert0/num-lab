
#ifndef NUMERICAL_LAB_MATRIX_OPERATIONS_H
#define NUMERICAL_LAB_MATRIX_OPERATIONS_H

#include "scalarMatrices.H"

namespace NumericalLab
{
    class MatrixOperations
    {
    public:
        static Foam::scalarRectangularMatrix add(
            const Foam::scalarRectangularMatrix &A,
            const Foam::scalarRectangularMatrix &B);

        static Foam::scalarRectangularMatrix subtract(
            const Foam::scalarRectangularMatrix &A,
            const Foam::scalarRectangularMatrix &B);

        static Foam::scalarRectangularMatrix transpose(
            const Foam::scalarRectangularMatrix &A);

        static Foam::scalarRectangularMatrix multiply(
            const Foam::scalarRectangularMatrix &A,
            const Foam::scalarRectangularMatrix &B);

        static Foam::scalar trace(
            const Foam::scalarRectangularMatrix &A);

        static bool isSymmetric(
            const Foam::scalarRectangularMatrix &A,
            Foam::scalar tolerance = 1e-10);
    };
}

#endif
