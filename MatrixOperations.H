
#ifndef NUMERICAL_LAB_MATRIX_OPERATIONS_H
#define NUMERICAL_LAB_MATRIX_OPERATIONS_H

#include "scalarMatrices.H"

namespace NumericalLab
{
    class MatrixOperations
    {
        public:

            static Foam::scalarRectangularMatrix add(
                const Foam::scalarRectangularMatrix& A,
                const Foam::scalarRectangularMatrix& B
            );

            static Foam::scalarRectangularMatrix subtract(
                const Foam::scalarRectangularMatrix& A,
                const Foam::scalarRectangularMatrix& B
            );

            static Foam::scalarRectangularMatrix transpose(
                const Foam::scalarRectangularMatrix& A
            );
    };
}

#endif
