#include "Out.hpp"

#define MPP_FORMAT_MAP_TOKENS(F) \
    F(GREY,         RK_FMT_YUV400SP)              \
    F(YUV420P,      RK_FMT_YUV420P)               \
    F(YUV422P,      RK_FMT_YUV422P)               \
    F(YUV420SP,     RK_FMT_YUV420SP)              \
    F(YUV422SP,     RK_FMT_YUV422SP)              \
    F(YUYV,         RK_FMT_YUV422_YUYV)           \
    F(UYVY,         RK_FMT_YUV422_UYVY)           \
    F(YVYU,         RK_FMT_YUV422_YVYU)           \
    F(VYUY,         RK_FMT_YUV422_VYUY)           \
    F(YVU420P,      RK_FMT_YUV420P_VU)            \
    F(YVU420SP,     RK_FMT_YUV420SP_VU)           \
    F(YVU422SP,     RK_FMT_YUV422SP_VU)           \
    F(YUV444P,      RK_FMT_YUV444P)               \
    F(YUV444SP,     RK_FMT_YUV444SP)              \
    F(YUV420SP10,   RK_FMT_YUV420SP_10BIT)        \
    F(RGB888,       RK_FMT_RGB888)                \
    F(BGR888,       RK_FMT_BGR888)                \
    F(ARGB8888,     RK_FMT_ARGB8888)              \
    F(ABGR8888,     RK_FMT_ABGR8888)              \
    F(BGRA8888,     RK_FMT_BGRA8888)              \
    F(RGBA8888,     RK_FMT_RGBA8888)              \
    F(SBGGR8,       RK_FMT_RGB_BAYER_SBGGR_8BPP)  \
    F(SGBRG8,       RK_FMT_RGB_BAYER_SGBRG_8BPP)  \
    F(SGRBG8,       RK_FMT_RGB_BAYER_SGRBG_8BPP)  \
    F(SRGGB8,       RK_FMT_RGB_BAYER_SRGGB_8BPP)  \
    F(SBGGR10,      RK_FMT_RGB_BAYER_SBGGR_10BPP) \
    F(SGBRG10,      RK_FMT_RGB_BAYER_SGBRG_10BPP) \
    F(SGRBG10,      RK_FMT_RGB_BAYER_SGRBG_10BPP) \
    F(SRGGB10,      RK_FMT_RGB_BAYER_SRGGB_10BPP) \
    F(SBGGR12,      RK_FMT_RGB_BAYER_SBGGR_12BPP) \
    F(SGBRG12,      RK_FMT_RGB_BAYER_SGBRG_12BPP) \
    F(SGRBG12,      RK_FMT_RGB_BAYER_SGRBG_12BPP) \
    F(SRGGB12,      RK_FMT_RGB_BAYER_SRGGB_12BPP) \
    F(SBGGR16,      RK_FMT_RGB_BAYER_SBGGR_16BPP) \
    F(SGBRG16,      RK_FMT_RGB_BAYER_SGBRG_16BPP) \
    F(SGRBG16,      RK_FMT_RGB_BAYER_SGRBG_16BPP) \
    F(SRGGB16,      RK_FMT_RGB_BAYER_SRGGB_16BPP)

#define MPP_FORMAT_CREATE_CASE(name, value, m0, m1, m2, m3, m4, m5)    case mpp::Format::name : planes = m0; bits = m1; hs = m2; vs = m3; wa = m4; ha = m5; break;
#define MPP_FORMAT_META_DATA(format, planes, bits, hs, vs, wa, ha) \
    switch(format) { \
        MPP_FORMAT_TOKENS(MPP_FORMAT_CREATE_CASE) \
    }

class Out::Private
{
    friend class Out;
private:
    /** 父对象 */
    Camera* parent = nullptr;
};

Out::Out(Camera* parent)
    : d(std::unique_ptr<Private>(new Private()))
{
    /** 设置父对象 */
    d->parent = parent;

    /** 设置拿图回调 */
    setDelegator(std::bind(&Out::receive, this, std::placeholders::_1));
}

Out::~Out()
{
    if(isRunning()) {
        pause();
    }
}

bool Out::resume()
{
    
    return mpp::Camera::Out::resume();
}

bool Out::pause()
{
    
    return mpp::Camera::Out::pause();
}

Camera *Out::parent() const
{
    return d->parent;
}

std::shared_ptr<mpp::Frame> Out::receive(int timeout)
{
    return nullptr;
}
