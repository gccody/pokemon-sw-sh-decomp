// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11053d0_Self {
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
    virtual u32 vf13();
    u8 _8[0x250];
    void* field_258;
};
PKMN_OFFSET_ASSERT(Unk_11053d0_Self, field_258, 0x258);
struct Unk_1105440_Self {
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
    virtual u32 vf13();
    u8 _8[0x250];
    void* field_258;
};
PKMN_OFFSET_ASSERT(Unk_1105440_Self, field_258, 0x258);
bool Unk_685a50(void*, u32);
void Unk_685850(void*, u32, bool);
void Unk_685910(void*, u32, f32);
void Unk_685ab0(void*, u32, bool);
void Unk_6859b0(void*, u64);
s32 Unk_1108740(void*);
extern const u32 Unk_1b15fc0[] __attribute__((visibility("hidden")));

// 0x71011053d0
void Unk_11053d0(void* a0, u32 a1) {
    Unk_11053d0_Self* self = static_cast<Unk_11053d0_Self*>(a0);
    u32 r0 = self->vf13();
    if (!Unk_685a50(self->field_258, r0)) {
        Unk_685850(self->field_258, r0, true);
    }
    Unk_685910(self->field_258, r0, 0.0f);
    Unk_685ab0(self->field_258, r0, true);
}

// 0x7101105440
void Unk_1105440(void* a0, u32 a1) {
    Unk_1105440_Self* self = static_cast<Unk_1105440_Self*>(a0);
    u32 r0 = self->vf13();
    if (!Unk_685a50(self->field_258, r0)) {
        return;
    }
    Unk_6859b0(self->field_258, static_cast<u64>(r0));
}

// 0x7101108c50
u32 Unk_1108c50(void* a0) {
    return Unk_1b15fc0[Unk_1108740(a0)];
}

// 0x7101109ad0
u32 Unk_1109ad0(void* a0) {
    return Unk_1108740(a0) > 5 ? 0x2c : 0x21;
}

// 0x7101109b00
u32 Unk_1109b00(void* a0) {
    return Unk_1108740(a0) > 5 ? 2 : 4;
}
