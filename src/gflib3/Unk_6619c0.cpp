// Scope: common
// A movie's tracks: which codecs its video and its audio are in. Placeholder names: rename once the
// class is known.
#include <strings.h>

#include "gflib3/Unk_660b60.h"

// 0x71006619c0: finds the codecs, and the audio's rate and channels.
u32 Unk_6619c0(void* a0) {
    Unk_660b60* self = static_cast<Unk_660b60*>(a0);
    if (self->field_90 == nullptr)
        return 0x3000;
    u32 error = self->field_90->vf4(&self->field_180);
    if (error == 0 && self->field_180 < 1)
        error = 0x3000;
    movie::MediaData format;
    for (s32 i = 0; i < self->field_180; ++i) {
        self->field_90->vf5(i, &format);
        format.FindInt64("durationUs", &self->field_7e0);
        const char* mime;
        if (!format.FindString("mime", &mime))
            continue;
        if (strncasecmp("video/", mime, 6) == 0) {
            if (strncasecmp("video/avc", mime, 9) == 0)
                self->field_f8 = 1;
            else if (strncasecmp("video/x-vnd.on2.vp8", mime, 19) == 0)
                self->field_f8 = 2;
            else if (strncasecmp("video/x-vnd.on2.vp9", mime, 19) == 0)
                self->field_f8 = 3;
        } else if (strncasecmp("audio/", mime, 6) == 0) {
            if (strncasecmp("audio/mp4a-latm", mime, 15) == 0)
                self->field_d0 = 4;
            else if (strncasecmp("audio/vorbis", mime, 12) == 0)
                self->field_d0 = 5;
            format.FindInt32("sample-rate", &self->field_184);
            format.FindInt32("channel-count", &self->field_188);
            if (self->field_184 > 48000 && strncasecmp("audio/mp4a-latm", mime, 15) == 0) {
                self->field_d0 = 0;
                self->field_18c = -1;
            }
            if (self->field_188 > 6 || self->field_184 < 16000) {
                self->field_d0 = 0;
                self->field_18c = -1;
            }
        }
    }
    format.Clear();
    if (self->field_f8 == 0 && self->field_d0 == 0)
        error = 0x4000;
    return error;
}
