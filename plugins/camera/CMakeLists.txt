add_library(ffmpeg-camera-plugin)
add_library(ffmpeg::camera ALIAS ffmpeg-camera-plugin)

target_sources(ffmpeg-camera-plugin
    PRIVATE
        Out.cpp
        Camera.cpp
)

target_include_directories(ffmpeg-camera-plugin
    PRIVATE
        ${CMAKE_CURRENT_LIST_DIR}
)

target_link_libraries(ffmpeg-camera-plugin
    PRIVATE
        mpp::mpp
        ffmpeg::ffmpeg
)