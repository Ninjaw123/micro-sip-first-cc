/* MicroSIP custom config_site.h for PJSIP 2.15.1 */

/* Video support - disabled for now, enable after installing SDL & FFmpeg */
// #define PJMEDIA_HAS_VIDEO               1
// #define PJMEDIA_VIDEO_DEV_HAS_SDL       1
// #define PJMEDIA_VIDEO_DEV_HAS_DSHOW     1
// #define PJMEDIA_HAS_FFMPEG_VID_CODEC    1

/* Increase maximum calls for MicroSIP */
#define PJSUA_MAX_CALLS                 32
#define PJSUA_MAX_ACC                   32

/* Sound device - Windows only */
#define PJMEDIA_AUDIO_DEV_HAS_PORTAUDIO 0
#define PJMEDIA_AUDIO_DEV_HAS_WMME      1