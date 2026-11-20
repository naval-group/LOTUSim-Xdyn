#pragma once

#include <grpcpp/impl/codegen/service_type.h>

#include <memory>

class gRPCProtoBufServer {
public:
    explicit gRPCProtoBufServer(const std::shared_ptr<grpc::Service>& handler);
    virtual ~gRPCProtoBufServer() = default;

    void start(const short unsigned int port);

private:
    std::shared_ptr<grpc::Service> handler;
};
