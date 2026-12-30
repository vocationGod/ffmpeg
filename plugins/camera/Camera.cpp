#include "Camera.hpp"
#include "Out.hpp"

class Camera::Private
{
    friend class Camera;
private:
    /** 输出端口 */
    std::shared_ptr<Out> out;
};

Camera::Camera()
    : d(std::unique_ptr<Private>(new Private()))
{
}

Camera::~Camera()
{
    if(isRunning()) {
        stop();
    }
}

bool Camera::start()
{
    

    return mpp::Camera::start();
}

bool Camera::stop()
{
    
    return mpp::Camera::stop();
}

std::shared_ptr<mpp::Camera::Out> Camera::out(int index)
{
    if(index != 0) {
        return nullptr;
    }

    if(!isRunning()) {
        return nullptr;
    }

    if(!d->out) {
        d->out = std::shared_ptr<Out>(new ::Out(this));
    }

    return d->out;
}

MPP_REGISTER_CAMERA(Camera)