// Scope: common
// Sets two layers' viewports up from their targets' sizes, scaled. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_5f8bc0_Self;
struct Unk_63bed0;
struct Unk_63bed0_arg1;
s32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);
s32 Unk_5f8c40(const Unk_5f8bc0_Self* self);
void Unk_63bed0_set(Unk_63bed0* self, const Unk_63bed0_arg1* value);
void Unk_63d690(void* self, void* x, void* y, void* width, void* height);
void Unk_eea350(void*, void*, bool);

struct Unk_ed7b00_Settings {
    u8 _0[0x85c4];
    f32 field_85c4;
};
PKMN_OFFSET_ASSERT(Unk_ed7b00_Settings, field_85c4, 0x85c4);
extern Unk_ed7b00_Settings* Unk_24ba728;

struct Unk_ed7b00_Target {
    void Unk_Set(const u32& value) {
        Unk_63bed0_set(static_cast<Unk_63bed0*>(field_b0),
                       reinterpret_cast<const Unk_63bed0_arg1*>(&value));
    }
    void Unk_SetViewport(const f32& x, const f32& y, const f32& width, const f32& height) {
        Unk_63d690(field_b0, const_cast<f32*>(&x), const_cast<f32*>(&y), const_cast<f32*>(&width),
                   const_cast<f32*>(&height));
    }

    u8 _0[0xb0];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed7b00_Target, field_b0, 0xb0);

struct Unk_ed7b00_Owner {
    u8 _0[0x78];
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ed7b00_Owner, field_78, 0x78);

class Unk_ed7b00_Layer {
public:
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
    virtual bool vf11();
};

struct Unk_ed7b00_Self {
    u8 _0[0x60];
    Unk_ed7b00_Owner* field_60;
    u8 _68[0x188 - 0x68];
    Unk_ed7b00_Owner* field_188;
    u8 _190[0x10];
    Unk_ed7b00_Layer* field_1a0;
    Unk_ed7b00_Layer* field_1a8;
    Unk_ed7b00_Target* field_1b0;
    Unk_ed7b00_Target* field_1b8;
    const Unk_5f8bc0_Self* field_1c0;
    const Unk_5f8bc0_Self* field_1c8;
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    u8 field_1d8[0xc8];
    bool field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_ed7b00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed7b00_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ed7b00_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ed7b00_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ed7b00_Self, field_2a0, 0x2a0);

inline void Unk_ed7b00_Draw(void* to, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_eea350(to, &object, false);
}

inline f32 Unk_ed7b00_Rest(f32 size, f32 scale) {
    return (1.0f - scale) * size;
}

// 0x7100ed7b00
void Unk_ed7b00(void* a0) {
    Unk_ed7b00_Self* self = static_cast<Unk_ed7b00_Self*>(a0);
    if (self->field_2a0 || self->field_60->field_78 != -1)
        return;
    const bool both = self->field_188 != nullptr && self->field_188->field_78 == -1;
    const f32 scale = Unk_24ba728->field_85c4;
    if (self->field_1a0->vf11()) {
        self->field_1b0->Unk_Set(0);
        self->field_1b0->Unk_SetViewport(0.0f, Unk_ed7b00_Rest(Unk_5f8c40(self->field_1c8), scale),
                                         scale * Unk_5f8bc0(self->field_1c0),
                                         scale * Unk_5f8c40(self->field_1c0));
    }
    if (both && self->field_1a8->vf11()) {
        self->field_1b8->Unk_Set(0);
        self->field_1b8->Unk_SetViewport(0.0f, Unk_ed7b00_Rest(Unk_5f8c40(self->field_1c8), scale),
                                         scale * Unk_5f8bc0(self->field_1c8),
                                         scale * Unk_5f8c40(self->field_1c8));
    }
    Unk_ed7b00_Draw(self->field_1d8, self->field_1d0);
}
