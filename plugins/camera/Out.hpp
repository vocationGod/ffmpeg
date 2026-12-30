#pragma once
#include <Camera.hpp>

class Out : public mpp::Camera::Out
{
public:
    explicit Out(Camera* parent);
    ~Out();

public:
    /** override */
    bool resume() override;
    /** override */
    bool pause() override;
    /** 父对象 */
    Camera* parent() const;

private:
    /** 拿图回调接口 */
    std::shared_ptr<mpp::Frame> receive(int timeout);

private:
    class Private;
    std::unique_ptr<Private> d;
};