// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172c5a0;
struct Unk_172ca30;
struct Unk_6b2c10;
struct Unk_6b2c20;
struct Unk_6ae4c0_Self_200;
struct Unk_6ae4c0_Self {
    u8 _0[0x1f8];
    u64 field_1f8;
    Unk_6ae4c0_Self_200* field_200;
    u64 field_208;
    u64 field_210;
};
PKMN_OFFSET_ASSERT(Unk_6ae4c0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6ae4c0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6ae4c0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_6ae4c0_Self, field_210, 0x210);
struct Unk_6ae4c0_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64, f64);
};
struct Unk_6ae530_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*, u64, u64);
};
struct Unk_6ae530_Self {
    u8 _0[0x58];
    Unk_6ae530_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6ae530_Self, field_58, 0x58);
struct Unk_6ae530_Arg1 {
    u8 _0[0x8];
    u16 field_8;
    u8 _a[0x7e];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6ae530_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ae530_Arg1, field_88, 0x88);
struct Unk_6ae720_Self_58;
struct Unk_6ae720_Self {
    u8 _0[0x58];
    Unk_6ae720_Self_58* field_58;
    u8 _60[0x160];
    void* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_6ae720_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6ae720_Self, field_1c0, 0x1c0);
struct Unk_6ae720_Self_58 {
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
    virtual void vf13();
    virtual Unk_6ae720_Self_58* vf14(f64);
};
struct Unk_6ae810_Self {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_6ae810_Self, field_58, 0x58);
struct Unk_6ae9d0_Local28 {
    u32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6ae9d0_Local28, field_0, 0x0);
struct Unk_6aed80_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6aed80_Self, field_58, 0x58);
struct Unk_6aed90_Self_58;
struct Unk_6aed90_Self {
    u8 _0[0x58];
    Unk_6aed90_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6aed90_Self, field_58, 0x58);
struct Unk_6aed90_Self_58 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual Unk_6aed90_Self_58* vf22();
};
struct Unk_6aedf0_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6aedf0_Self, field_58, 0x58);
void Unk_172c5a0_set(Unk_172c5a0*);
f64 Unk_172ca30_set(Unk_172ca30*);
extern void* Unk_27fc0a8;
bool Unk_6a0e90(u32, u64);
f64 Unk_6b6f50(void*);
u64 Unk_6b1490_call(u64);
Unk_6ae9d0_Local28 Unk_174de70(void*, void*, u64);
extern void* Unk_27fc2d8;
void* Unk_6b2c10_setField1f0(Unk_6b2c10*, u32);
void* Unk_6b2c20_clearField4c8(Unk_6b2c20*);

// 0x71006ae4c0
void Unk_6ae4c0(void* a0, f64 a1) {
    Unk_6ae4c0_Self* self = static_cast<Unk_6ae4c0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    f64 v0;
    if (p0 != nullptr) {
        Unk_172c5a0_set(static_cast<Unk_172c5a0*>(p0));
        f64 r0 = Unk_172ca30_set(static_cast<Unk_172ca30*>(p0));
        v0 = r0;
    } else {
        v0 = a1;
    }
    u64 v1 = self->field_1f8;
    self->field_1f8 = 0;
    if (v1 == 0) {
        return;
    }
    Unk_6ae4c0_Self_200* p1 = self->field_200;
    p1->vf3(v1, self->field_208, self->field_210, v0);
}

// 0x71006ae530
bool Unk_6ae530(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_6ae530_Self* self = static_cast<Unk_6ae530_Self*>(a0);
    Unk_6ae530_Arg1* p1_ = static_cast<Unk_6ae530_Arg1*>(a1);
    if (!Unk_6a0e90(static_cast<u64>(p1_->field_8), reinterpret_cast<u64>(p1_->field_88))) {
        return false;
    }
    Unk_6ae530_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf3(p1_, a2, a3);
}

// 0x71006ae720
Unk_6ae720_Self_58* Unk_6ae720(void* a0, f64 a1) {
    Unk_6ae720_Self* self = static_cast<Unk_6ae720_Self*>(a0);
    void* p0 = self->field_1c0;
    f64 v0;
    if (p0 != nullptr) {
        f64 r0 = Unk_6b6f50(p0);
        v0 = r0;
    } else {
        v0 = a1;
    }
    Unk_6ae720_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        return p1->vf14(v0);
    }
    return p1;
}

// 0x71006ae810
u64 Unk_6ae810(u64 a0) {
    u64 v0 = reinterpret_cast<Unk_6ae810_Self*>(a0)->field_58;
    if (v0 != 0) {
        return Unk_6b1490_call(v0);
    }
    return v0;
}

// 0x71006ae9d0
u32 Unk_6ae9d0(u64 a0) {
    void* p0 = Unk_27fc2d8;
    if (p0 == nullptr) {
        return 0xfd;
    }
    u8 l1;
    Unk_6ae9d0_Local28 l0 = Unk_174de70(p0, &l1, a0);
    return l0.field_0 == 0 ? l1 : static_cast<u32>(-3);
}

// 0x71006aed80
void* Unk_6aed80(u64 a0, u32 a1) {
    void* p0 = reinterpret_cast<Unk_6aed80_Self*>(a0)->field_58;
    if (p0 != nullptr) {
        return Unk_6b2c10_setField1f0(static_cast<Unk_6b2c10*>(p0), a1);
    }
    return p0;
}

// 0x71006aed90
Unk_6aed90_Self_58* Unk_6aed90(u64 a0) {
    Unk_6aed90_Self_58* p0 = reinterpret_cast<Unk_6aed90_Self*>(a0)->field_58;
    if (p0 != nullptr) {
        return p0->vf22();
    }
    return p0;
}

// 0x71006aedf0
void* Unk_6aedf0(u64 a0) {
    void* p0 = reinterpret_cast<Unk_6aedf0_Self*>(a0)->field_58;
    if (p0 != nullptr) {
        return Unk_6b2c20_clearField4c8(static_cast<Unk_6b2c20*>(p0));
    }
    return p0;
}
