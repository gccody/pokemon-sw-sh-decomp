// Scope: common
// Sources on the stream source (0x7102384080) and on the class of
// 0x7102383f80: small functions. Written from the executable. Placeholder
// names.
#include "Unk_2384080.h"
#include "Unk_StreamStatus.h"

#include <string.h>

extern int Unk_2381488;
extern void* _ZTV11Unk_23850d8[];
extern void* _ZTV11Unk_23851d8[];

extern u32 Unk_2382e78;

void* Unk_3045e0(int poolId, u64 size);
void* Unk_3046a0(int poolId, u64 size, u32 alignment);
u32 Unk_3dee80(const u8* blocks, s16* samples, u32 count, u32 stride, u32 channels);
u32 Unk_3cbff0(Unk_2383f80* self, u8* samples, u16 count, u32 rate, u32 config, Unk_3dd7b0_Buffer* buffer);
u32 Unk_3047c0(int poolId, void* ptr);
void Unk_3cbca0(Unk_2383f80* self);
void Unk_3cbcd0(void* self);
void Unk_3ccad0(Unk_2384080* self);
u32 Unk_3cccd0(Unk_2384080* self, u32 arg1);
u32 Unk_3cd0c0(Unk_2384080* self);
u32 Unk_304740(int poolId, void* ptr);
u32 Unk_3cc0e0(Unk_2383f80* self);
u32 Unk_3ccb80(void*);
void Unk_3cc3a0(void* self);

// The stream sources with more of their own: bytes they keep and what is
// still to skip.
class Unk_3de1e0_T : public Unk_2384080 {
public:
    u32 field_84;
    void* field_88;
    u32 field_90;
    u32 field_94;
    u16 field_98;

    void FreeKept() {
        if (field_88 != nullptr) {
            Unk_3047c0(Unk_2381488, field_88);
            field_88 = nullptr;
            field_90 = 0;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_3de1e0_T, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3de1e0_T, field_98, 0x98);

// The class with the vtable 0x71023850d8: its samples are in the sound's
// data.
class Unk_23850d8_T : public Unk_2383f80 {
public:
    u8* field_58;
    u16 field_60;
    s16* field_68;  // the samples it made last
};
PKMN_OFFSET_ASSERT(Unk_23850d8_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23850d8_T, field_68, 0x68);

static inline Unk_3dd7b0_T* Unk_3de1e0_Virtual(void* self) {
    return static_cast<Unk_3dd7b0_T*>(self);
}

// 0x71003de1e0
void Unk_3de1e0(Unk_3de1e0_T* self) {
    self->FreeKept();
    Unk_3ccad0(self);
}

// Whole samples of what the stream gave; the part of one that is left is kept
// for the next time.
// 0x71003de220
void Unk_3de220(Unk_3de1e0_T* self, Unk_3dd7b0_Buffer* buffer) {
    Unk_2386a60_Stream* stream = reinterpret_cast<Unk_2386a60_Stream*>(self->field_58);
    u32 result = 0x2d;
    if (self->field_20 & 2) {
        result = Unk_405700_IsReady(stream, self->field_68);
        if (result == 0x2d)
            Unk_3de1e0_Virtual(self)->field_20_1 = 0;
    }
    if (reinterpret_cast<const u8*>(self->field_18)[0xa] & 0x40) {
        Unk_405700_Status status;
        Unk_405700_GetStatus(reinterpret_cast<Unk_2386a60_Stream*>(self->field_58), self->field_68, status);
        Unk_390d80(Unk_24bbc10, self->field_18->field_1d8, reinterpret_cast<u64>(self), &status);
    }
    if (result != 0x2d) {
        buffer->field_30 = result;
        return;
    }
    if (self->field_68 == 0) {
        result = Unk_3ccb80(self);
        if (result != 0x2d) {
            buffer->field_30 = result;
            return;
        }
    }
    const u32 align = Unk_3de1e0_Virtual(self)->vf32();
    if (self->field_68 == 0 && self->field_82_0) {
        buffer->field_30 = 2;
        return;
    }
    u32 count = self->field_68 / align;
    Unk_3dd7b0_Ctx* ctx = self->field_18;
    if (count > buffer->field_10)
        count = buffer->field_10;
    u8* samples;
    if (self->field_90 != 0) {
        u32 missing = align - self->field_90;
        if (missing > self->field_68) {
            buffer->field_30 = 2;
            return;
        }
        memcpy(static_cast<u8*>(self->field_88) + self->field_90, self->field_60, missing);
        samples = static_cast<u8*>(self->field_88);
        self->field_90 = 0;
        self->field_94 = static_cast<u16>(missing);
        count = 1;
    } else {
        if (self->field_88 != nullptr) {
            Unk_3047c0(Unk_2381488, self->field_88);
            self->field_88 = nullptr;
        }
        samples = self->field_60;
        self->field_94 = count * align;
        u32 left = self->field_68 - self->field_94;
        if (left < align && left != 0) {
            self->field_88 = Unk_3045e0(Unk_2381488, align);
            if (self->field_88 == nullptr) {
                buffer->field_30 = 2;
                return;
            }
            self->field_90 = static_cast<u16>(left);
            memcpy(self->field_88, self->field_60 + self->field_94, self->field_90);
            self->field_94 += self->field_90;
        }
    }
    Unk_3cbff0(self, samples, count, ctx->field_208, ctx->field_20c, buffer);
}

// 0x71003de500: skips what was to skip
void Unk_3de500(Unk_3de1e0_T* self) {
    u32 skip = self->field_94;
    self->field_68 -= skip;
    self->field_60 += skip;
    self->field_94 = 0;
    if (self->field_68 == 0) {
        if (self->field_82_1)
            self->field_82_1 = 0;
        else
            self->field_58->vf17();
    }
}

// 0x71003de550
u32 Unk_3de550(Unk_3de1e0_T* self, u32 arg1) {
    if (arg1 <= 1)
        self->FreeKept();
    return Unk_3cccd0(self, arg1);
}

// 0x71003de770
u32 Unk_3de770(Unk_3de1e0_T* self, u32 arg1, u32* result1, u32* result2) {
    *result1 = arg1;
    *result2 = self->field_30 + Unk_3de1e0_Virtual(self)->vf32() * arg1;
    return 1;
}

// 0x71003de7d0
u32 Unk_3de7d0(Unk_3de1e0_T* self) {
    self->field_94 = 0;
    self->FreeKept();
    return Unk_3cd0c0(self);
}

// 0x71003de870: the destructor of the class with the vtable 0x71023850d8
void Unk_3de870(Unk_23850d8_T* self) {
    self->field_0 = _ZTV11Unk_23850d8 + 2;
    Unk_3cbca0(self);
}

// 0x71003de890: its deleting destructor
void Unk_3de890(Unk_23850d8_T* self) {
    self->field_0 = _ZTV11Unk_23850d8 + 2;
    Unk_3cbca0(self);
    operator delete(self);
}

// 0x71003dea90
u32 Unk_3dea90(Unk_23850d8_T* self, u64 arg1, u64 arg2) {
    self->field_58 = self->field_58 + arg1 - arg2;
    return 1;
}

// 0x71003deab0
void Unk_3deab0(Unk_23850d8_T* self) {
    Unk_3de1e0_Virtual(self)->vf3();
    Unk_3cbcd0(self);
}

// 0x71003deb20: makes the next samples, whole blocks of 64
void Unk_3deb20(Unk_23850d8_T* self, Unk_3dd7b0_Buffer* buffer) {
    Unk_3dd7b0_Ctx* ctx = self->field_18;
    u32 channels = static_cast<u8>(ctx->field_20c);
    self->field_68 = static_cast<s16*>(Unk_3046a0(Unk_2381488, static_cast<u16>(Unk_2382e78) * channels * sizeof(s16), 16));
    s16* samples = self->field_68;
    if (samples == nullptr) {
        buffer->field_30 = 2;
        return;
    }
    u16 count = buffer->field_10;
    u32 end = self->field_54 == 1 ? self->field_24 : self->field_38 + 1;
    if (self->field_28 + count > end)
        count = end - self->field_28;
    u16 blocks = count / 64;
    count = blocks * 64;
    for (u32 i = 0; i < channels; i++)
        Unk_3dee80(self->field_58 + i * 0x24, samples + i, blocks, self->field_60, channels);
    self->field_58 += blocks * self->field_60;
    Unk_3cbff0(self, reinterpret_cast<u8*>(self->field_68), count, ctx->field_208, ctx->field_20c, buffer);
}

// 0x71003dec70: back to where it starts; one loop less
u32 Unk_3dec70(Unk_23850d8_T* self, bool last) {
    u32 frame = self->field_28 >> 6;
    self->field_58 = self->field_18->field_290 + self->field_30 + frame * self->field_60;
    if (self->field_54 > 1)
        self->field_54--;
    return last ? 0x11 : 0x2d;
}

// 0x71003df550
void Unk_3df550(Unk_3de1e0_T* self) {
    Unk_3de1e0_Virtual(self)->vf3();
    Unk_3ccad0(self);
}

// 0x71003df5c0
u32 Unk_3df5c0(Unk_3de1e0_T* self, u32 arg1) {
    u32 result = Unk_3cccd0(self, arg1);
    if (arg1 <= 1)
        self->field_98 = 0;
    return result;
}

// 0x71003df820
u32 Unk_3df820(Unk_3de1e0_T* self, u32 arg1, u32* result1, u32* result2) {
    u32 blocks = arg1 >> 6;
    *result1 = blocks << 6;
    *result2 = self->field_30 + self->field_84 * blocks;
    return 1;
}

// 0x71003df850
u32 Unk_3df850(Unk_3de1e0_T* self) {
    self->field_98 = 0;
    return Unk_3cd0c0(self);
}

// 0x71003dedd0: where the playing context says it is, in whole blocks of 64
u32 Unk_3dedd0(Unk_23850d8_T* self) {
    if (self->field_18->field_26b_22) {
        u32 position = Unk_3cc0e0(self);
        self->field_28 = position & ~0x3fu;
        self->field_18->SetSeek(position - self->field_28);
        if (self->field_28 >= self->field_24)
            return 2;
        u32 frame = self->field_28 >> 6;
        self->field_58 = self->field_18->field_290 + self->field_30 + frame * self->field_60;
    }
    return 1;
}

// The stream source with the vtable 0x71023851d8: two blocks of memory.
class Unk_23851d8_T : public Unk_2384080 {
public:
    u32 field_84;
    void* field_88;  // the samples it made last
    void* field_90;  // the start of a block whose rest hasn't come yet
    u16 field_98;    // and how much of it
};
PKMN_OFFSET_ASSERT(Unk_23851d8_T, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23851d8_T, field_98, 0x98);

static inline void Unk_3df070_Dtor(Unk_23851d8_T* self) {
    self->field_0 = _ZTV11Unk_23851d8 + 2;
    if (self->field_88 != nullptr) {
        Unk_304740(Unk_2381488, self->field_88);
        self->field_88 = nullptr;
    }
    if (self->field_90 != nullptr)
        Unk_3047c0(Unk_2381488, self->field_90);
    Unk_3cc3a0(self);
}

// 0x71003df070: its destructor
void Unk_3df070(Unk_23851d8_T* self) {
    Unk_3df070_Dtor(self);
}

// 0x71003df0e0: and its deleting destructor
void Unk_3df0e0(Unk_23851d8_T* self) {
    Unk_3df070_Dtor(self);
    operator delete(self);
}

static inline void Unk_3df150_Skip(Unk_23851d8_T* self, u32 size) {
    self->field_60 += size;
    self->field_68 -= size;
    self->field_6c += size;
}

// Makes the next samples, whole blocks of 64; the part of a block that is left
// is kept for the next time.
// 0x71003df150
void Unk_3df150(Unk_23851d8_T* self, Unk_3dd7b0_Buffer* buffer) {
    Unk_2386a60_Stream* stream = reinterpret_cast<Unk_2386a60_Stream*>(self->field_58);
    u32 result = 0x2d;
    if (self->field_20 & 2) {
        result = Unk_405700_IsReady(stream, self->field_68);
        if (result == 0x2d)
            Unk_3de1e0_Virtual(self)->field_20_1 = 0;
    }
    if (reinterpret_cast<const u8*>(self->field_18)[0xa] & 0x40) {
        Unk_405700_Status status;
        Unk_405700_GetStatus(reinterpret_cast<Unk_2386a60_Stream*>(self->field_58), self->field_68, status);
        Unk_390d80(Unk_24bbc10, self->field_18->field_1d8, reinterpret_cast<u64>(self), &status);
    }
    if (result != 0x2d) {
        buffer->field_30 = result;
        return;
    }
    if (self->field_68 == 0) {
        result = Unk_3ccb80(self);
        if (result != 0x2d) {
            buffer->field_30 = result;
            return;
        }
    }
    Unk_3dd7b0_Ctx* ctx = self->field_18;
    u32 align = ctx->field_210_6;
    u32 channels = static_cast<u8>(ctx->field_20c);
    u16 frames = Unk_2382e78;
    self->field_88 = Unk_3046a0(Unk_2381488, frames * align, 16);
    if (self->field_88 == nullptr) {
        buffer->field_30 = 2;
        return;
    }
    u8* samples = static_cast<u8*>(self->field_88);
    u32 blockSize = align * 64;
    if (self->field_98 != 0) {
        memcpy(static_cast<u8*>(self->field_90) + self->field_98, self->field_60, self->field_84 - self->field_98);
        for (u32 i = 0; i < channels; i++)
            Unk_3dee80(static_cast<u8*>(self->field_90) + i * 0x24, reinterpret_cast<s16*>(samples) + i, 1, self->field_84, channels);
        u32 used = self->field_84 - self->field_98;
        self->field_98 = 0;
        self->field_68 -= used;
        self->field_60 += used;
        self->field_6c += used;
        samples += blockSize;
        frames -= 64;
    }
    u32 blocks = frames / 64;
    if (self->field_68 / self->field_84 < blocks)
        blocks = self->field_68 / self->field_84;
    for (u32 i = 0; i < channels; i++)
        Unk_3dee80(self->field_60 + i * 0x24, reinterpret_cast<s16*>(samples) + i, blocks, self->field_84, channels);
    Unk_3df150_Skip(self, blocks * self->field_84);
    samples += blocks * blockSize;
    u16 count = (samples - static_cast<u8*>(self->field_88)) / align;
    if (self->field_68 < self->field_84) {
        if (self->field_90 == nullptr) {
            self->field_90 = Unk_3045e0(Unk_2381488, channels * 0x24);
            if (self->field_90 == nullptr) {
                buffer->field_30 = 2;
                return;
            }
        }
        self->field_98 = self->field_68;
        memcpy(self->field_90, self->field_60, self->field_98);
        Unk_3df150_Skip(self, self->field_68);
        if (self->field_82_1)
            self->field_82_1 = 0;
        else
            self->field_58->vf17();
    }
    Unk_3cbff0(self, static_cast<u8*>(self->field_88), count, ctx->field_208, ctx->field_20c, buffer);
}
