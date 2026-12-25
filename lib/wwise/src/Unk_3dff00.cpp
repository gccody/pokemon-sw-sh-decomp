// Scope: common
#include <string.h>
#include "containers.h"

void* Unk_3046a0(int poolId, size_t size, u32 align);

// How the samples are laid out: channels, and the bytes of one frame.
struct Unk_3dff00_Format {
    u32 field_0;
    u32 field_4_0 : 6;
    u32 field_4_6 : 10;
    u32 field_4_10 : 2;
    u32 field_4_12 : 1;
    u8 field_7;
};

// The samples, copied as one.
struct Unk_3dff00_Samples {
    void* field_0;
};

struct Unk_3dff00_Buffer {
    void Unk_Reset() {
        field_0.field_0 = nullptr;
        field_c = 0x2b;
        field_10 = 0;
        field_12 = 0;
        field_14 = 0;
        field_18 = 0;
        field_20 = -1;
        field_24 = 1.0f;
        field_28 = -1;
        field_2c = 1;
    }

    Unk_3dff00_Samples field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u64 field_18;
    s32 field_20;
    f32 field_24;
    s32 field_28;
    u32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_3dff00_Buffer, 0x30);

struct Unk_3dff00_State {
    Unk_3dff00_Buffer field_0;
    u32 field_30;
};

struct Unk_3dff00_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual void vf13(Unk_3dff00_State* state);
};

u32 Unk_390480(void* a0, u16 a1, u64 a2);

struct Unk_3dff00_Self {
    u8 _0[0x38];
    Unk_3dff00_Buffer field_38;
    u8 _68[4];
    Unk_3dff00_Format field_6c;
    u8 _74[0x7c];
    Unk_3dff00_Source* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_3dff00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3dff00_Self, field_f0, 0xf0);

// 0x71003dff00
void Unk_3dff00(Unk_3dff00_Self* self, Unk_3dff00_State* state) {
    if (self->field_f0 == nullptr) {
        state->field_0.Unk_Reset();
        state->field_30 = 2;
        return;
    }
    u16 frames = state->field_0.field_10;
    if (frames == 0) {
        state->field_30 = 0x11;
        return;
    }
    u32 config = self->field_6c.field_0;
    if (self->field_38.field_0.field_0 != nullptr) {
        state->field_0.field_0 = self->field_38.field_0;
        state->field_0.field_12 = 0;
        state->field_0.field_8 = config;
    } else {
        if (self->field_6c.field_4_12) {
            if (Unk_390480(state, frames, config) != 1) {
                state->field_30 = 2;
                return;
            }
        } else {
            void* data = Unk_3046a0(Unk_2381488, self->field_6c.field_4_6 * static_cast<size_t>(frames), 0x10);
            if (data == nullptr) {
                state->field_30 = 2;
                return;
            }
            state->field_0.field_0.field_0 = data;
            state->field_0.field_12 = 0;
            state->field_0.field_8 = config;
        }
    }
    state->field_0.field_c = 0x2b;
    self->field_f0->vf13(state);
    state->field_30 = state->field_0.field_c;
    memcpy(&self->field_38, state, sizeof(self->field_38));
}
