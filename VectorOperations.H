
#ifndef NUMERICAL_LAB_VECTOR_OPERATIONS_H
#define NUMERICAL_LAB_VECTOR_OPERATIONS_H

#include "vector.H"

namespace NumericalLab
{ 
    class VectorOperations 
    {
        public: 

            static Foam::scalar dotProduct(
                const Foam::vector& u,
                const Foam::vector& v
            );

            static Foam::vector crossProduct(
                const Foam::vector& u, 
                const Foam::vector& v
            );

            static Foam::scalar norm(
                const Foam::vector& u
            );

            static bool isOrthogonal(
                const Foam::vector& u,
                const Foam::vector& v
            );
    };
}

#endif