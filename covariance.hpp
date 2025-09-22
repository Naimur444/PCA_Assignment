#pragma once
#include <Eigen/Dense>
using namespace Eigen;

inline MatrixXd computeCovariance(const MatrixXd &centered) {
    int n = centered.rows();
    return (centered.adjoint() * centered) / double(n-1);
}
