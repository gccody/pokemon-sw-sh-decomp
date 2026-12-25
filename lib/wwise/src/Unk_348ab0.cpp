// Scope: common
// Wwise: media that was packed with a codec, unpacked into 16-bit samples when
// its bank is loaded. Placeholder names.
#include <nn/os.h>
#include <string.h>
#include "Unk_3dd7b0.h"
#include "containers.h"

extern nn::os::MutexType Unk_24bbc90;
extern u32 Unk_2382e78;
Unk_3dd7b0_T* Unk_3dd7e0(u32 a0, u32 a1, Unk_3dd7b0_Ctx* a2);
u32 Unk_3ddce0(Unk_3dd7b0_T* self, const void* data, u32 size);

// The format chunk of a RIFF file.
struct Unk_348ab0_Format {
    u16 field_0;  // the kind of samples
    u16 field_2;  // channels
    u32 field_4;
    u32 field_8;
    u16 field_c;  // bytes of a sample of all channels
    u16 field_e;  // bits of a sample
};
PKMN_SIZE_ASSERT(Unk_348ab0_Format, 0x10);

// How a chunk of a RIFF file starts.
struct Unk_348ab0_Chunk {
    u32 field_0;  // its ID
    u32 field_4;  // its size
};

static inline f32 Unk_ToS16Range(f32 value) {
    f32 result = 32767.0f;
    if (!(value >= 32767.0f)) {
        result = -32768.0f;
        if (value > -32768.0f)
            result = value;
    }
    return result;
}

// Writes the samples of a buffer (one channel after another) channel by channel
// for every sample.
static inline void Unk_Interleave(const Unk_3dd7b0_Buffer& buffer, s16*& out,
                                  const Unk_348ab0_Format* format) {
    const u32 channels = format->field_2;
    const f32* data = static_cast<const f32*>(buffer.field_0);
    for (size_t i = 0; i < buffer.field_12; ++i) {
        for (size_t channel = 0; channel < channels; ++channel) {
            *out = static_cast<s16>(
                Unk_ToS16Range(data[channel * buffer.field_10 + i] * 32767.0f));
            ++out;
        }
    }
}

// Unpacks `source`. Its header (`dataAt` bytes) is copied to `dest` and changed
// to fit; when the samples wouldn't be aligned, a chunk to skip goes before them.
// 0x7100348ab0
u32 Unk_348ab0(u8* dest, const void* source, u32 size, u32 formatAt, u32 dataAt, u16 align) {
    Unk_3dd7b0_T* codec = Unk_3dd7e0(3, 0x40001, nullptr);
    if (codec == nullptr)
        return 2;
    memcpy(dest, source, dataAt);
    Unk_348ab0_Format* format = reinterpret_cast<Unk_348ab0_Format*>(dest + formatAt);
    format->field_0 = 0xfffe;
    format->field_e = 16;
    format->field_c = align;
    // The samples; the start of their chunk is before them.
    Unk_348ab0_Chunk* data = reinterpret_cast<Unk_348ab0_Chunk*>(dest + dataAt);
    if (dataAt % 4 != 0) {
        Unk_348ab0_Chunk start = data[-1];
        data[-1].field_0 = 0x4b4e554a;  // "JUNK"
        u32 padding = 4 - dataAt % 4;
        data[-1].field_4 = padding;
        memset(data + 1, 0, padding);
        dataAt += padding + sizeof(Unk_348ab0_Chunk);
        data = reinterpret_cast<Unk_348ab0_Chunk*>(dest + dataAt);
        data[-1] = start;
    }
    nn::os::LockMutex(&Unk_24bbc90);
    u32 result = 2;
    if (Unk_3ddce0(codec, source, size) == 1) {
        s16* begin = reinterpret_cast<s16*>(dest + dataAt);
        s16* out = begin;
        Unk_3dd7b0_Buffer buffer;
        do {
            buffer.field_0 = nullptr;
            buffer.field_8 = 0;
            buffer.field_c = 0x2b;
            buffer.field_10 = Unk_2382e78;
            buffer.field_12 = 0;
            buffer.field_14 = 0;
            buffer.field_18 = 0;
            buffer.field_34 = false;
            buffer.field_30 = 0x2b;
            codec->vf12(&buffer);
            if (buffer.field_30 == 0x2d || buffer.field_30 == 0x11) {
                nn::os::UnlockMutex(&Unk_24bbc90);
                Unk_Interleave(buffer, out, format);
                nn::os::LockMutex(&Unk_24bbc90);
            }
            codec->vf3();
        } while (buffer.field_30 == 0x2d);
        if (buffer.field_30 == 0x11)
            result = 1;
        data[-1].field_4 = static_cast<u32>(reinterpret_cast<u8*>(out) -
                                            reinterpret_cast<u8*>(begin));
    }
    codec->vf11();
    int pool = Unk_2381488;
    codec->vf0();
    Unk_3047c0(pool, codec);
    nn::os::UnlockMutex(&Unk_24bbc90);
    return result;
}
