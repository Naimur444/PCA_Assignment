#pragma once
#include <Eigen/Dense>
#include <iostream>
using namespace Eigen;

inline void eigenDecomposition(const MatrixXd &cov, VectorXd &eigenvalues, MatrixXd &eigenvectors){
    SelfAdjointEigenSolver<MatrixXd> eig(cov);
    eigenvalues = eig.eigenvalues();
    eigenvectors = eig.eigenvectors();
    if(eigenvalues(1) > eigenvalues(0)){
        std::swap(eigenvalues(0), eigenvalues(1));
        eigenvectors.col(0).swap(eigenvectors.col(1));
    }
}
