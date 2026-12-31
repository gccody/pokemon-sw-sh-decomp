#pragma once
// Whether enough of a stream is there, and what the profiler is told about
// it: shared by the sources that read from one. Placeholder names.
#include <types.h>

struct Unk_2386a60_Rate {
    f32 field_0;
    u32 field_4;
    u64 field_8;
};

// The stream, as far as its status is asked here.
struct Unk_2386a60_Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(f32* info);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10(u32* size);
    virtual u32 vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16(u64* data, u32* size, u32 arg3);
    virtual void vf17();
};

struct Unk_405700_Status {
    u32 field_0;
    u32 field_4;
};
void Unk_390d80(void*, u32, void*, void*);

// Whether enough of the stream is there.
static inline u32 Unk_405700_IsReady(Unk_2386a60_Stream* stream, u32 size) {
    u32 more;
    u32 result = stream->vf10(&more);
    if (result == 0x2d || result == 0x2e)
        result = size + more < stream->vf11() ? 0x2e : 0x2d;
    else if (result == 0x11)
        result = 0x2d;
    return result;
}

static inline void Unk_405700_GetStatus(Unk_2386a60_Stream* stream, u32 size, Unk_405700_Status& status) {
    u32 more;
    u32 result = stream->vf10(&more);
    status.field_0 = 0;
    if (result == 2) {
        status.field_4 = 2;
        return;
    }
    Unk_2386a60_Rate rate;
    stream->vf5(&rate.field_0);
    u32 total = size + more;
    status.field_0 = static_cast<u32>(static_cast<f32>(total) / rate.field_0);
    status.field_4 = result == 0x11 || total >= stream->vf11() ? 0x11 : 1;
}
