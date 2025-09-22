#pragma once
#include <Eigen/Dense>
using namespace Eigen;

inline MatrixXd centerData(const MatrixXd &data) {
    return data.rowwise() - data.colwise().mean();
}
