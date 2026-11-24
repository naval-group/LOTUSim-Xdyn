/*
 * FromGRPC.hpp
 *
 *  Created on: Jun 26, 2019
 *      Author: cady
 */

#pragma once

#include <grpcpp/grpcpp.h>

#include "force.grpc.pb.h"
#include "force.pb.h"
#include "ssc/kinematics.hpp"
#include "xdyn/grpc/GRPCTypes.hpp"

class FromGRPC {
public:
    WaveRequest to_wave_request(const RequiredWaveInformationResponse& response) const;
    ssc::kinematics::Vector6d to_force(const ForceResponse& response) const;
};
