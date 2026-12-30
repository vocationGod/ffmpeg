#pragma once
#include <mpp/Camera.hpp>
#include <mpp/Frame.hpp>

class Out;
class Camera : public mpp::Camera
{
public:
    explicit Camera();
    ~Camera();

public:
    /** override */
    bool start() override;
    /** override */
    bool stop() override;
    /** override */
    std::shared_ptr<Out> out(int index = 0) override;

private:
    class Private;
    std::unique_ptr<Private> d;
};