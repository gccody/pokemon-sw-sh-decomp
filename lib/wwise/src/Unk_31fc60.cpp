// Scope: common
// Gives a delay its buffers for the channels it has, and the function for them.
#include <math.h>
#include <types.h>

class Unk_31fc60_Allocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
    virtual void vf3(void* p);
};

struct Unk_31fc60_Params {
    u8 _0[0x1c];
    f32 field_1c;   // seconds
    bool field_20;  // with the low frequency channel
    bool field_21;  // all channels as one
    bool field_22;  // changed
};
PKMN_OFFSET_ASSERT(Unk_31fc60_Params, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_31fc60_Params, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31fc60_Params, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_31fc60_Params, field_22, 0x22);

struct Unk_31fc60_Filter {
    f32 field_0[3];
};

struct Unk_31fc60_T {
    void Unk_320880(void* buffer);
    void Unk_320dd0(void* buffer);
    void Unk_321470(void* buffer);
    u8 _0[8];
    void (Unk_31fc60_T::*field_8)(void* buffer);
    Unk_31fc60_Params* field_18;
    Unk_31fc60_Allocator* field_20;
    u8 _28[4];
    u32 field_2c;        // sample rate
    u32 field_30_0 : 8;  // channels
    u32 field_30_8 : 4;
    u32 field_30_12 : 20;  // which
    u8 _34[4];
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u8 _44[4];
    void* field_48;
    void* field_50;
    u32 field_58;
    u8 _5c[0xc];
    f32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_31fc60_T, field_68, 0x68);

// 0x710031fc60
u32 Unk_31fc60(void* object) {
Unk_31fc60_T* self = static_cast<Unk_31fc60_T*>(object);
    if (self->field_50 != nullptr) {
        self->field_20->vf3(self->field_50);
        self->field_50 = nullptr;
    }
    if (self->field_48 != nullptr) {
        self->field_20->vf3(self->field_48);
        self->field_48 = nullptr;
    }
    u32 channels = self->field_30_0;
    self->field_38 = channels;
    if (!self->field_18->field_20 && (self->field_30_12 & 8))
        --self->field_38;
    self->field_3c = self->field_18->field_21 ? 1 : self->field_38;
    self->field_40 = static_cast<u32>(self->field_18->field_1c * static_cast<f32>(self->field_2c));
    self->field_68 = expf(-4.4f / static_cast<f32>(self->field_40));
    self->field_50 = self->field_20->vf2(self->field_40 * sizeof(f32) * channels);
    if (self->field_50 == nullptr)
        return 0x34;
    self->field_58 = 0;
    void (Unk_31fc60_T::*func)(void*);
    if (!self->field_18->field_21 || self->field_38 == 1)
        func = &Unk_31fc60_T::Unk_320880;
    else if (self->field_30_12 & 8)
        func = !self->field_18->field_20 ? &Unk_31fc60_T::Unk_321470 : &Unk_31fc60_T::Unk_320dd0;
    else
        func = &Unk_31fc60_T::Unk_320dd0;
    self->field_8 = func;
    if (self->field_3c != 0) {
        self->field_48 = self->field_20->vf2(sizeof(Unk_31fc60_Filter) * self->field_3c);
        if (self->field_48 == nullptr)
            return 0x34;
    }
    self->field_18->field_22 = false;
    return 1;
}
