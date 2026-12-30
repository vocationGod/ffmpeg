add_library(ffmpeg_ffmpeg INTERFACE)
add_library(ffmpeg::ffmpeg ALIAS ffmpeg_ffmpeg)

set(FFMPEG_DIR "${PROJECT_SOURCE_DIR}/3rdparty/ffmpeg")

target_include_directories(ffmpeg_ffmpeg
    INTERFACE
        "${FFMPEG_DIR}/include"
)

target_link_directories(ffmpeg_ffmpeg
    INTERFACE
        "${FFMPEG_DIR}/lib"
)

target_link_libraries(ffmpeg_ffmpeg
    INTERFACE

)