
#include "VectorOperations.H"
#include "IOstreams.H"
#include "MatrixOperations.H"

using namespace Foam;
using namespace NumericalLab;

void printMatrix(
    const Foam::scalarRectangularMatrix &A)
{
    for (Foam::label i = 0; i < A.m(); i++)
    {
        for (Foam::label j = 0; j < A.n(); j++)
        {
            Foam::Info << A[i][j] << " ";
        }

        Foam::Info << Foam::endl;
    }
}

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

    Info << "Euclidean norm of u: "
         << VectorOperations::norm(u)
         << endl;

    Info << "\nAre u and v orthogonal? "
         << (VectorOperations::isOrthogonal(u, v)
                 ? "Yes"
                 : "No")
         << endl;

    Info << "Are u and w orthogonal? "
         << (VectorOperations::isOrthogonal(u, w)
                 ? "Yes"
                 : "No")
         << endl;

    Info << "\n--- Matrix Operations ---" << endl;

    scalarRectangularMatrix A(2, 3, 0.0);
    scalarRectangularMatrix B(2, 3, 0.0);

    scalar value = 1.0;

    for (label i = 0; i < A.m(); i++)
    {
        for (label j = 0; j < A.n(); j++)
        {
            A[i][j] = value;
            B[i][j] = 7.0 - value;

            value++;
        }
    }

    Info << "\nMatrix A:" << endl;
    printMatrix(A);

    Info << "\nMatrix B:" << endl;
    printMatrix(B);

    Info << "\nA + B:" << endl;
    printMatrix(MatrixOperations::add(A, B));

    Info << "\nA - B:" << endl;
    printMatrix(MatrixOperations::subtract(A, B));

    Info << "\nTranspose of A:" << endl;
    printMatrix(MatrixOperations::transpose(A));

    Info << "\n--- Advanced Matrix Operations ---" << endl;

    scalarRectangularMatrix D(3, 2, 0.0);

    D[0][0] = 7;
    D[0][1] = 8;

    D[1][0] = 9;
    D[1][1] = 10;

    D[2][0] = 11;
    D[2][1] = 12;

    Info << "\nMatrix D:" << endl;
    printMatrix(D);

    Info << "\nA * D:" << endl;
    printMatrix(MatrixOperations::multiply(A, D));

    scalarRectangularMatrix S(3, 3, 0.0);

    S[0][0] = 1;
    S[0][1] = 2;
    S[0][2] = 3;

    S[1][0] = 2;
    S[1][1] = 4;
    S[1][2] = 5;

    S[2][0] = 3;
    S[2][1] = 5;
    S[2][2] = 6;

    Info << "\nMatrix S:" << endl;
    printMatrix(S);

    Info << "\nTrace of S: "
         << MatrixOperations::trace(S)
         << endl;

    Info << "Is S symmetric? "
         << (MatrixOperations::isSymmetric(S) ? "Yes" : "No")
         << endl;

    Info << "Is A symmetric? "
         << (MatrixOperations::isSymmetric(A) ? "Yes" : "No")
         << endl;

    return 0;
}
