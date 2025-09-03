#pragma once
#include <iostream>
#include <memory>
#include <Poco/Util/ServerApplication.h>

class ServerApp : public Poco::Util::ServerApplication
{
public:
    ServerApp() {}
    virtual ~ServerApp() {}
public:
    virtual void initialize(Poco::Util::Application& self) override { std::cout << "ServerApp::initialize()" << std::endl; }
    virtual void uninitialize() override { std::cout << "ServerApp::uninitialize()" << std::endl; }
    virtual int  main(const std::vector<std::string>& args) override
    {
        std::cout << "ServerApp::main()" << std::endl;
        return Application::EXIT_OK;
    }
};

int main(int argc, char** argv)
{
    ServerApp app;
    return app.run(argc, argv);
}