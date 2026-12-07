# NumericalLab

![Language](https://img.shields.io/badge/Language-C%2B%2B-blue)
![OpenFOAM](https://img.shields.io/badge/OpenFOAM-13-orange)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20WSL2-lightgrey)
![Status](https://img.shields.io/badge/Status-Early%20Development-yellow)

An educational scientific computing project built with C++ and OpenFOAM, focused on numerical methods, linear algebra, and object-oriented software design.

## Overview

NumericalLab explores the intersection of mathematics, computer science, and scientific software engineering through the implementation and analysis of numerical algorithms.

The project uses OpenFOAM as its underlying computational infrastructure while progressively developing custom mathematical operations and numerical solvers.

## Objectives

- Explore numerical methods and computational mathematics.
- Study object-oriented and generic programming in C++.
- Develop reusable mathematical components.
- Implement and compare numerical algorithms.
- Investigate numerical stability, accuracy, and convergence.
- Explore the internal architecture of OpenFOAM.

## Implemented Features

### Linear Algebra

- Vector dot product
- Vector cross product
- Euclidean norm
- Orthogonality verification with numerical tolerance

## Technology Stack

| Technology | Purpose |
|---|---|
| C++ | Core implementation |
| OpenFOAM 13 | Scientific computing infrastructure |
| GCC | Compilation |
| wmake | Build system |
| Linux / WSL 2 | Development environment |
| Git | Version control |

## Project Structure

```text
numerical-lab/
├── Make/
│   ├── files
│   └── options
├── main.C
├── VectorOperations.H
├── VectorOperations.C
├── .gitignore
└── README.md
```

## Mathematical Foundations

### Dot Product

$$
\mathbf{u}\cdot\mathbf{v} =
\sum_{i=1}^{n}u_i v_i
$$

### Euclidean Norm

$$
\|\mathbf{u}\|_2 =
\sqrt{\sum_{i=1}^{n}u_i^2}
$$

### Orthogonality

$$
\mathbf{u}\perp\mathbf{v}
\iff
\mathbf{u}\cdot\mathbf{v}=0
$$

Floating-point arithmetic requires numerical tolerance when comparing computed values. NumericalLab uses a relative tolerance for orthogonality verification.

## Building and Running

### Prerequisites

- OpenFOAM Foundation version 13
- GCC / G++
- Git
- Linux or WSL 2

Initialize the OpenFOAM environment:

```bash
source /opt/openfoam13/etc/bashrc
```

Build the application:

```bash
wmake
```

Run:

```bash
numericalLab
```

## Example Output

```text
--- NumLab ---
Vector u: (1 2 3)
Vector v: (4 5 6)
Vector w: (2 -1 0)

Scalar product: 32
Vector product: (-3 6 -3)
The (u) norm: 3.74166

Does u and v are orthogonal? No
Does u and w are orthogonal? Yes
```

## Development Roadmap

- [x] Vector algebra operations
- [x] Relative numerical tolerance
- [ ] Automated tests
- [ ] Matrix algebra
- [ ] Gaussian elimination with partial pivoting
- [ ] Jacobi iterative method
- [ ] Gauss-Seidel iterative method
- [ ] Newton-Raphson method
- [ ] Euler and Runge-Kutta methods
- [ ] Numerical convergence analysis
- [ ] Performance benchmarks
- [ ] Scientific visualization with ParaView
- [ ] Parallel computing with MPI

## References

- [OpenFOAM Foundation](https://openfoam.org/)
- [OpenFOAM 13 Source Code](https://github.com/OpenFOAM/OpenFOAM-13)
- [OpenFOAM User Guide](https://doc.cfd.direct/openfoam/user-guide-v13/)

## Author

**Gustavo M. Goulart**

Computer Science undergraduate at the Federal University of Juiz de Fora (UFJF), Brazil.

## Project Status

NumericalLab is under active development as an educational and experimental scientific computing project.

## License

This project is licensed under the GNU General Public
License v3.0. See the LICENSE file for details.