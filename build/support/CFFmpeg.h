// Umbrella header for the CFFmpeg module (OndaEngine binary distribution).
#ifndef CFFMPEG_UMBRELLA_H
#define CFFMPEG_UMBRELLA_H

#include <onda_ffmpeg/libavformat/avformat.h>
#include <onda_ffmpeg/libavformat/avio.h>
#include <onda_ffmpeg/libavformat/version.h>

#include <onda_ffmpeg/libavcodec/avcodec.h>
#include <onda_ffmpeg/libavcodec/codec.h>
#include <onda_ffmpeg/libavcodec/codec_desc.h>
#include <onda_ffmpeg/libavcodec/bsf.h>
#include <onda_ffmpeg/libavcodec/videotoolbox.h>
#include <onda_ffmpeg/libavcodec/version.h>

#include <onda_ffmpeg/libavutil/avutil.h>
#include <onda_ffmpeg/libavutil/opt.h>
#include <onda_ffmpeg/libavutil/dict.h>
#include <onda_ffmpeg/libavutil/error.h>
#include <onda_ffmpeg/libavutil/frame.h>
#include <onda_ffmpeg/libavutil/imgutils.h>
#include <onda_ffmpeg/libavutil/samplefmt.h>
#include <onda_ffmpeg/libavutil/channel_layout.h>
#include <onda_ffmpeg/libavutil/pixdesc.h>
#include <onda_ffmpeg/libavutil/pixfmt.h>
#include <onda_ffmpeg/libavutil/time.h>
#include <onda_ffmpeg/libavutil/mathematics.h>
#include <onda_ffmpeg/libavutil/rational.h>
#include <onda_ffmpeg/libavutil/display.h>
#include <onda_ffmpeg/libavutil/log.h>
#include <onda_ffmpeg/libavutil/hwcontext.h>
#include <onda_ffmpeg/libavutil/hwcontext_videotoolbox.h>
#include <onda_ffmpeg/libavutil/mastering_display_metadata.h>
#include <onda_ffmpeg/libavutil/hdr_dynamic_metadata.h>
#include <onda_ffmpeg/libavutil/dovi_meta.h>
#include <onda_ffmpeg/libavutil/stereo3d.h>
#include <onda_ffmpeg/libavutil/version.h>

#include <onda_ffmpeg/libswresample/swresample.h>
#include <onda_ffmpeg/libswscale/swscale.h>

#include <onda_ffmpeg/libavfilter/avfilter.h>
#include <onda_ffmpeg/libavfilter/buffersrc.h>
#include <onda_ffmpeg/libavfilter/buffersink.h>

/* libass (ISC), built with FreeType, FriBidi and HarfBuzz into the same
   artifact (build-libass.sh) for ASS/SSA subtitle rendering. */
#include <onda_ffmpeg/ass/ass.h>

#include "CFFmpegShim.h"

#endif /* CFFMPEG_UMBRELLA_H */
