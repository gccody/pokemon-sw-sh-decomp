// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_167ce60_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_167ce60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167ce60_Self, field_10, 0x10);
struct Unk_167ce70_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_167ce70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167ce70_Self, field_10, 0x10);
struct Unk_167cea0_Self_10_0;
struct Unk_167cea0_Self {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u8 _c[0x4];
    Unk_167cea0_Self_10_0** field_10;
};
PKMN_OFFSET_ASSERT(Unk_167cea0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167cea0_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_167cea0_Self, field_10, 0x10);
struct Unk_167cea0_Self_10_0 {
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
};
struct Unk_167cea0_S0 {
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
};
struct Unk_167cf20_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_167cf20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167cf20_Self, field_10, 0x10);

// 0x710167ce60
u64 Unk_167ce60(void* a0) {
    Unk_167ce60_Self* self = static_cast<Unk_167ce60_Self*>(a0);
    return self->field_10 + (static_cast<u64>(self->field_8) << 3);
}

// 0x710167ce70
u64 Unk_167ce70(void* a0) {
    Unk_167ce70_Self* self = static_cast<Unk_167ce70_Self*>(a0);
    return self->field_10 + (static_cast<u64>(self->field_8) << 3);
}

// 0x710167cea0
void Unk_167cea0(void* a0) {
    Unk_167cea0_Self* self = static_cast<Unk_167cea0_Self*>(a0);
    Unk_167cea0_Self_10_0** p0 = self->field_10;
    self->field_8 = 0;
    if (p0 == nullptr) {
        return;
    }
    if (self->field_a == 0) {
        return;
    }
    (*p0)->vf10();
    if (self->field_a < 2) {
        return;
    }
    u64 v0 = 1;
    do {
        reinterpret_cast<Unk_167cea0_S0*>(reinterpret_cast<u64*>(self->field_10)[v0])->vf10();
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(self->field_a));
}

// 0x710167cf20
u64 Unk_167cf20(void* a0, u32 a1) {
    Unk_167cf20_Self* self = static_cast<Unk_167cf20_Self*>(a0);
    if (static_cast<s32>(a1) < 0) {
        return 0;
    }
    if (self->field_8 <= static_cast<s32>(a1)) {
        return 0;
    }
    return static_cast<u64*>(self->field_10)[static_cast<s32>(a1)];
}
