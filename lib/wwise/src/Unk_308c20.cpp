// Scope: common
#include <types.h>
struct Unk_308c20_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    u8 _8[0x30];
    u64 field_38;
    u64 field_40;
    u8 _48[0x4];
    f32 field_4c;
    f32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_308c20_S0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_308c20_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_308c20_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_308c20_S0, field_50, 0x50);

// 0x7100308c20
void Unk_308c20(void* a0, u32 a1, bool a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 a8, u64, u64, u64, u64, u64, u64) {
    Unk_308c20_S0* self;
    bool v0 = false;
    void* p0;
    bool v1 = false;
    void* p1;
    self = reinterpret_cast<Unk_308c20_S0*>(reinterpret_cast<u64>(a0) - 0x28);
    switch (a1) {
    case 0x1000000: {
        label0:;
        p0 = &self->field_4c;
        self->field_4c = a8;
        self->vf5(p0);
        if (!a2) {
            return;
        }
        self->field_38 = 0;
        if (!v0) {
            return;
        }
        self->vf2(-1);
        return;
    }
    case 0x2000000: {
        v0 = true;
        goto label0;
    }
    case 0x4000000: {
        v1 = true;
        label1:;
        p1 = &self->field_50;
        self->field_50 = a8;
        self->vf5(p1);
        if (!a2) {
            return;
        }
        self->field_40 = 0;
        if (!v1) {
            return;
        }
        self->vf3();
        return;
    }
    default:
        return;
    case 0x8000000: {
        goto label1;
    }
    }
}
