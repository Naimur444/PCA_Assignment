#pragma once
#include <Eigen/Dense>
#include <iostream>
using namespace Eigen;

inline Eigen::VectorXd projectOntoPC(const Eigen::MatrixXd &centered, const Eigen::MatrixXd &eigenvectors) {
    Eigen::VectorXd pc1 = eigenvectors.col(0);
    Eigen::VectorXd data_1d = centered * pc1;
    double var_explained = eigenvectors(0,0) * eigenvectors(0,0); // simple example
    std::cout << "First 5 projected values:\n" << data_1d.head(5) << "\n";
    return data_1d;
}
