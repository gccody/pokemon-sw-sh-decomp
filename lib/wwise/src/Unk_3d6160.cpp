// Scope: common
// How what changes a source's speed (vtable 0x7102384858) gets its samples,
// with the markers in them. Written from the executable. Placeholder names.
#include "Unk_2384a98.h"

#include <stddef.h>
#include <string.h>

struct Unk_3d7350_Buffer;

extern u32 Unk_2382e78;  // samples a time
extern int Unk_2381488;
void* Unk_3045e0(int poolId, size_t size);
u32 Unk_390480(void* buffer, u16 count, u64 config);
bool Unk_3d7190(Unk_2384858_State* self);
u32 Unk_3d6790(void* self);
u32 Unk_3d7350(void* self, Unk_3d7350_Buffer* buffer);
u32 Unk_3d75b0(Unk_2384858_State* self, Unk_3dd7b0_Buffer* in, Unk_3dd7b0_Buffer* out);

// 0x71003d6160: the markers of `count` samples from `start` on, with the ones `to` has
void Unk_3d6160(Unk_3dd7b0_Buffer* from, Unk_3dd7b0_Buffer* to, u32 start, u32 count) {
    u32 end = start + count;
    if (from->field_18 != 0 && from->field_14 != 0) {
        u16 n = 0;
        const Unk_3dd7b0_Marker* marker = from->field_18_items;
        for (u32 i = 0; i < from->field_14; ++i, ++marker) {
            if (marker->field_8 >= start && marker->field_8 < end)
                ++n;
        }
        if (!n)
            return;
        Unk_3dd7b0_Marker* items = static_cast<Unk_3dd7b0_Marker*>(
            Unk_3045e0(Unk_2381488, (to->field_14 + n) * sizeof(Unk_3dd7b0_Marker)));
        if (items == nullptr) {
            Unk_390440_set(to);
            return;
        }
        if (to->field_18 != 0)
            memcpy(items, to->field_18_items, to->field_14 * sizeof(Unk_3dd7b0_Marker));
        Unk_3dd7b0_Marker* out = items + to->field_14;
        const Unk_3dd7b0_Marker* in = from->field_18_items;
        for (u32 i = 0; i < from->field_14; ++i, ++in) {
            if (in->field_8 >= start && in->field_8 < end) {
                out->field_0 = in->field_0;
                out->field_8 = 0;
                out->field_10 = in->field_10;
                ++out;
            }
        }
        Unk_390440_set(to);
        to->field_18_items = items;
        to->field_14 += n;
    }
}

// The samples it has (its address is computed apart from the member's).
static inline Unk_390440* Unk_2384858_In(Unk_2384858_T* self) {
    return reinterpret_cast<Unk_390440*>(reinterpret_cast<u64>(self) + 0x70);
}

// All samples that were there are used.
static inline void Unk_3d63c0_Release(Unk_2384858_T* self, Unk_3dd7b0_Buffer* buffer) {
    self->field_8->vf3();
    Unk_390440_set(Unk_2384858_In(self));
    self->field_70.Clear();
    buffer->field_0 = nullptr;
    buffer->field_14 = 0;
    buffer->field_18 = 0;
}

// 0x71003d63c0: makes samples from the ones in `buffer`, which gets them
void Unk_3d63c0(Unk_2384858_T* self, Unk_3dd7b0_Buffer* buffer) {
    if (buffer->field_30 == 0x11)
        self->field_f0 = true;
    if (self->field_70.field_12 == 0) {
        if (buffer->field_12 == 0 && buffer->field_30 == 0x2d) {
            buffer->field_30 = 0x2b;
            return;
        }
        self->field_70 = *buffer;
    }
    Unk_3dd7b0_Buffer* out = &self->field_a8;
    if (out->field_0 == nullptr) {
        if (Unk_390480(out, self->field_10.field_44, self->field_70.field_8) != 1) {
            buffer->field_30 = 2;
            return;
        }
        if (self->field_f2) {
            // The samples to wait come first, as silence.
            Unk_3dd7b0_Ctx* ctx = self->field_e8;
            u32 frames = static_cast<u16>(Unk_2382e78);
            f32 wait = (static_cast<f32>(ctx->field_288) + frames * ctx->field_214) / ctx->field_214;
            s32 n = static_cast<s32>(wait + (wait > 0.0f ? 0.5f : -0.5f));
            if (n > 0) {
                if (Unk_3d7190(&self->field_10)) {
                    memset(out->field_0, 0,
                           static_cast<u32>(static_cast<u8>(out->field_8) * n) * sizeof(f32));
                } else {
                    u32 channels = static_cast<u8>(out->field_8);
                    for (u32 i = 0; i < channels; ++i) {
                        memset(static_cast<u8*>(out->field_0) + i * sizeof(f32) * out->field_10, 0,
                               static_cast<u32>(n) * sizeof(f32));
                    }
                }
                self->field_10.field_2c = n;
            }
            self->field_f2 = false;
        }
    }
    Unk_3dd7b0_Ctx* ctx = self->field_e8;
    if (!ctx->field_26b_22 && ctx->field_264 != 0) {
        s32 seek = ctx->field_264;
        s32 count = self->field_70.field_12;
        if (seek >= count) {
            ctx->SetSeek(seek - count);
            self->field_70.field_12 = 0;
            buffer->field_12 = 0;
            Unk_3d63c0_Release(self, buffer);
            buffer->field_30 = self->field_f0 ? 0x11 : 0x2b;
            return;
        }
        self->field_10.field_28 = seek;
        self->field_70.field_12 -= seek;
        ctx->ResetSeek();
    }
    u32 start = self->field_10.field_28;
    u16 count = self->field_70.field_12;
    u32 result = Unk_3d75b0(&self->field_10, &self->field_70, out);
    Unk_3d6160(&self->field_70, out, start, static_cast<u16>(count - self->field_70.field_12));
    if (self->field_70.field_20 != 0xffffffff && !self->field_f1) {
        out->Place() = self->field_70.Place();
        out->field_20 = self->field_70.field_20 + start;
        self->field_f1 = true;
    }
    out->field_24 = Unk_3d6db0(&self->field_10);
    if (self->field_70.field_12 == 0) {
        Unk_3d63c0_Release(self, buffer);
        if (self->field_f0) {
            if (self->field_e0->field_70[1] != nullptr)
                result = Unk_3d6790(self);
            else
                result = 0x11;
        }
    }
    if (result == 0x2d || result == 0x11) {
        if (Unk_3d7190(&self->field_10))
            Unk_3d7350(&self->field_10, reinterpret_cast<Unk_3d7350_Buffer*>(out));
        memcpy(buffer, out, offsetof(Unk_3dd7b0_Buffer, field_30));
    }
    buffer->field_30 = result;
}
