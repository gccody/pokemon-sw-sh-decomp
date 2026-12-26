// Scope: common
// The effect between a source and what plays it that gives other samples
// than it gets (on the class with the vtable 0x7102384c90): two buffers.
// Written from the executable. Placeholder names.
#include <alloca.h>
#include <stddef.h>
#include <string.h>

#include "Unk_2384c90.h"
#include "Unk_3dd7b0.h"

struct Unk_390440;
void Unk_390440_set(Unk_390440* self);
void Unk_3dce10(Unk_2384c90_T* self);

// The same up to the effect, then its own members.
// What it belongs to: at 0x20 the playing context, from 0x18 of it.
struct Unk_3dd380_Owner {
    u8 _0[0x20];
    void* field_20;
};
static inline Unk_3dd7b0_Ctx* Unk_3dd1c0_Ctx(void* base) {
    return base != nullptr
               ? reinterpret_cast<Unk_3dd7b0_Ctx*>(reinterpret_cast<u8*>(base) - 0x18)
               : nullptr;
}

struct Unk_3dd380_T {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_3dd7b0_Buffer* buffer);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    Unk_2384c90_Prev* field_8;
    Unk_3dd380_Owner* field_10;
    Unk_24df148_Object* field_18;
    Unk_24df148_SlotCtx field_20;
    bool field_88;
    u16 field_8a;
    u8 field_8c;
    u32 field_90;
    Unk_2384c90_Plugin* field_98;
    u16 field_a0;  // samples a channel has room for
    u8 _a2[6];
    Unk_3dd7b0_Buffer field_a8;  // what it gets
    Unk_3dd7b0_Buffer field_e0;  // what it gives
    u32 field_118;  // where in its samples the effect is
    u32 field_11c;  // how many there were before the effect took some
    u32 field_120;  // samples it got
    u32 field_124;  // samples the effect was asked for
    f32 field_128;  // samples it takes, a mean over the last buffers
    f32 field_12c;  // and samples it gives
    u32 field_130;  // samples taken for this buffer
};
PKMN_OFFSET_ASSERT(Unk_3dd380_T, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3dd380_T, field_e0, 0xe0);

void Unk_3d6160(Unk_3dd7b0_Buffer* from, Unk_3dd7b0_Buffer* to, u32 start, u32 count);

// What a buffer has at 0x20: where its samples come from.
struct Unk_3dd1c0_Position {
    u32 field_0;
    f32 field_4;
    u32 field_8;
    u32 field_c;
};

// 0x71003dd1c0: what the effect took and gave goes to the buffer
void Unk_3dd1c0(Unk_3dd380_T* self, Unk_3dd7b0_Buffer* buffer) {
    u32 count = self->field_11c - self->field_a8.field_12;
    Unk_3d6160(&self->field_a8, &self->field_e0, self->field_118, count);
    if (Unk_3dd1c0_Ctx(self->field_10->field_20)->field_a_4) {
        self->field_130 += count;
        if (self->field_e0.field_c == 0x2d || self->field_e0.field_c == 0x11) {
            self->field_128 = (self->field_128 * 7.0f + static_cast<f32>(self->field_130)) / 8.0f;
            self->field_12c =
                (self->field_12c * 7.0f + static_cast<f32>(self->field_e0.field_12)) / 8.0f;
            self->field_130 = 0;
            if (self->field_a8.field_20 != 0xffffffff) {
                buffer->field_2c = self->field_a8.field_2c;
                buffer->field_20 = self->field_a8.field_20 + self->field_118;
                buffer->field_28 = self->field_a8.field_28;
                buffer->field_24 = self->field_128 / self->field_12c;
            }
        }
    }
    self->field_118 += count;
    self->field_124 += count;
    self->field_120 = self->field_124;
    if (self->field_a8.field_12 == 0) {
        self->field_8->vf3();
        Unk_390440_set(reinterpret_cast<Unk_390440*>(&self->field_a8));
        self->field_a8.Clear();
        buffer->field_0 = nullptr;
        buffer->field_12 = 0;
    }
    if (self->field_e0.field_c == 0x2d || self->field_e0.field_c == 0x11) {
        reinterpret_cast<Unk_3dd1c0_Position&>(self->field_e0.field_20) =
            reinterpret_cast<Unk_3dd1c0_Position&>(buffer->field_20);
        memcpy(buffer, &self->field_e0, offsetof(Unk_3dd7b0_Buffer, field_30));
    }
    buffer->field_30 = self->field_e0.field_c;
}

// 0x71003dd380
void Unk_3dd380(Unk_3dd380_T* self) {
    if (self->field_e0.field_0 != nullptr) {
        Unk_3047c0(Unk_2381488, self->field_e0.field_0);
        self->field_e0.ClearAll();
    }
}

// 0x71003dd3e0
void Unk_3dd3e0(Unk_3dd380_T* self) {
    self->field_98->vf3();
    self->field_8->vf3();
    Unk_390440_set(reinterpret_cast<Unk_390440*>(&self->field_a8));
    self->field_a8.Clear();
    self->field_88 = false;
    self->field_8->vf7();
}

// 0x71003dd450
void Unk_3dd450(Unk_3dd380_T* self, u32 arg1) {
    if (arg1 != 2) {
        self->field_98->vf3();
        self->vf13();
    }
    reinterpret_cast<Unk_2384c90*>(self)->vf5(arg1);
}

// 0x71003dd560
void Unk_3dd560(Unk_3dd380_T* self) {
    self->vf12();
    Unk_3dce10(reinterpret_cast<Unk_2384c90_T*>(self));
    if (self->field_e0.field_0 != nullptr) {
        Unk_390440_set(reinterpret_cast<Unk_390440*>(&self->field_e0));
        Unk_3047c0(Unk_2381488, self->field_e0.field_0);
        self->field_e0.field_0 = nullptr;
        self->field_e0.field_10 = 0;
        self->field_e0.field_12 = 0;
    }
    Unk_390440_set(reinterpret_cast<Unk_390440*>(&self->field_a8));
}

// 0x71003dd6e0
u32 Unk_3dd6e0(Unk_3dd380_T* self) {
    if (self->field_8 != nullptr)
        self->field_8->vf3();
    Unk_390440_set(reinterpret_cast<Unk_390440*>(&self->field_a8));
    self->field_a8.Clear();
    return 1;
}

// The effect, asked for samples.
struct Unk_3dd600_Plugin {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(u32* count);
};

extern u16 Unk_2382e78;  // the samples of a buffer

// 0x71003dd600: what the effect needs is taken from what it gets its samples from
u32 Unk_3dd600(Unk_3dd380_T* self, u32* count) {
    if (self->field_88)
        return 0x11;
    u32 left = *count;
    u32 result = reinterpret_cast<Unk_3dd600_Plugin*>(self->field_98)->vf9(&left);
    self->field_124 += left;
    left = self->field_124 - self->field_120;
    while (left >= Unk_2382e78 && result == 0x2d) {
        u32 taken = Unk_2382e78;
        result = self->field_8->vf4(&taken);
        left -= taken;
        self->field_120 += taken;
        self->field_88 = result == 0x11;
    }
    return result;
}

extern int Unk_2381488;
void* Unk_3045e0(int pool, size_t size);
u32 Unk_3ad140(u32, Unk_24df148_Config from, Unk_24df148_Config to, void* gains, void*, f32, f32, f32);
void Unk_3cad90(void* from, void* to, void* gain, void* first, void* last, u32 count, f32 step);

// The effect, given samples to make others of.
struct Unk_3dcec0_Plugin {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_3dd7b0_Buffer* from, u32 start, Unk_3dd7b0_Buffer* to);
};

struct Unk_3dcec0_Gain {
    f32 field_0;
    f32 field_4;
};

static inline Unk_24df148_Config Unk_3dcec0_Config(const Unk_3dd7b0_Buffer& buffer) {
    return reinterpret_cast<const Unk_24df148_Config&>(buffer.field_8);
}
static inline u32 Unk_3dcec0_Channels(const Unk_3dd7b0_Buffer& buffer) {
    return Unk_3dcec0_Config(buffer).field_0_0;
}
static inline f32* Unk_3dcec0_Channel(const Unk_3dd7b0_Buffer& buffer, u32 index) {
    return reinterpret_cast<f32*>(static_cast<u8*>(buffer.field_0) +
                                  index * sizeof(f32) * buffer.field_10);
}

// 0x71003dcec0: samples through the effect; when it isn't used they are mixed
// from the one buffer into the other as they are
void Unk_3dcec0(Unk_3dd380_T* self, Unk_3dd7b0_Buffer* buffer) {
    if (buffer->field_30 == 0x11)
        self->field_88 = true;
    if (self->field_a8.field_12 == 0) {
        self->field_118 = 0;
        self->field_a8 = *buffer;
        Unk_3d6160(buffer, &self->field_a8, 0, buffer->field_12);
    }
    self->field_a8.field_c = buffer->field_30;
    if (self->field_e0.field_0 == nullptr) {
        void* p = Unk_3045e0(Unk_2381488, sizeof(f32) * self->field_a0 * Unk_3dcec0_Channels(self->field_e0));
        if (p == nullptr) {
            buffer->field_30 = 2;
            return;
        }
        self->field_e0.field_0 = p;
        self->field_e0.field_10 = self->field_a0;
        self->field_e0.field_12 = 0;
    }
    self->field_11c = self->field_a8.field_12;
    if (self->field_8a != 0 || Unk_3dd1c0_Ctx(self->field_10->field_20)->field_fc != 0) {
        if (!self->field_8c)
            self->field_98->vf3();
        self->field_8c = 1;
        u32 count = self->field_a8.field_12 < self->field_e0.field_10 ? self->field_a8.field_12 : self->field_e0.field_10;
        if (count != 0) {
            u32 room = (count + 15) & ~15;
            for (u32 i = 0; i < Unk_3dcec0_Channels(self->field_e0); ++i)
                memset(Unk_3dcec0_Channel(self->field_e0, i), 0, room * sizeof(f32));
            u32 left = (room - count) * sizeof(f32);
            if (left != 0) {
                for (u32 i = 0; i < Unk_3dcec0_Channels(self->field_a8); ++i)
                    memset(Unk_3dcec0_Channel(self->field_a8, i) + count, 0, left);
            }
            u32 size = Unk_3dcec0_Config(self->field_a8).field_0_0 * 16 * ((Unk_3dcec0_Config(self->field_e0).field_0_0 + 3) >> 2);
            void* gains = alloca(size);
            Unk_3ad140(0, Unk_3dcec0_Config(self->field_a8), Unk_3dcec0_Config(self->field_e0), gains, nullptr, 0.0f, 0.0f, 1.0f);
            Unk_3dcec0_Gain gain = {1.0f, 1.0f};
            Unk_3cad90(&self->field_a8, &self->field_e0, &gain, gains, gains, room, 1.0f / static_cast<f32>(count));
        }
        self->field_a8.field_12 = 0;
        if (self->field_88)
            self->field_e0.field_c = 0x11;
        else if (self->field_e0.field_12 == self->field_e0.field_10)
            self->field_e0.field_c = 0x2d;
        else
            self->field_e0.field_c = 0x2b;
    } else {
        self->field_8c = 0;
        reinterpret_cast<Unk_3dcec0_Plugin*>(self->field_98)->vf8(&self->field_a8, self->field_118, &self->field_e0);
    }
    self->vf2(buffer);
}
