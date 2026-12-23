// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fd3e20;
struct Unk_fd43c0;
struct Unk_fca590_Self_70;
struct Unk_239a418 {
    Unk_239a418();
    u8 _0[0x68];
    u64 field_68;
    Unk_fca590_Self_70* field_70;
    u64 field_78;
    u16 field_80;
    u8 _82[0x6];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
struct Unk_fca590_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fca590_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fca590_Self_70, field_48, 0x48);
struct Unk_24032c0_0 {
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
    u8 _8[0x40];
};
struct Unk_24032c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24032c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_24032c0_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
};
struct Unk_24032c0 : Unk_24032c0_0, Unk_24032c0_48, Unk_24032c0_50, Unk_24032c0_60 {
    void vf0();
    Unk_24032c0() {}
};
struct Unk_fcafa0_Self_c0 {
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
};
struct Unk_fcafa0_Self {
    u8 _0[0xb0];
    void* field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    Unk_fcafa0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_fcafa0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fcafa0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_fcafa0_Self, field_c0, 0xc0);
struct Unk_fcaff0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_fcaff0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fcaff0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fcaff0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fcaff0_Return, field_18, 0x18);
struct Unk_fcaff0_Self_a0;
struct Unk_fcaff0_Self {
    u8 _0[0xa0];
    Unk_fcaff0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fcaff0_Self, field_a0, 0xa0);
struct Unk_fcaff0_Self_a0 {
    u8 _0[0x708];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_fcaff0_Self_a0, field_708, 0x708);
struct Unk_fcb060_Self {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x30];
    void* field_b0;
    u32 field_b8;
    u8 _bc[0x24];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_fcb060_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fcb060_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fcb060_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fcb060_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_fcb060_Self, field_e0, 0xe0);
struct Unk_fcbe10_Self_70;
struct Unk_fcbe10_Self {
    u8 _0[0x70];
    Unk_fcbe10_Self_70* field_70;
    u8 _78[0x20];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fcbe10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fcbe10_Self, field_98, 0x98);
struct Unk_fcbe10_Self_70 {
    u8 _0[0x54];
    u8 field_54;
    u8 field_55;
    u8 field_56[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fcbe10_Self_70, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbe10_Self_70, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_fcbe10_Self_70, field_56, 0x56);
struct Unk_fcbe70_Self_10;
struct Unk_fcbe70_Self {
    u8 _0[0x10];
    Unk_fcbe70_Self_10* field_10;
    u8 _18[0x20];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_fcbe70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fcbe70_Self, field_38, 0x38);
struct Unk_fcbe70_Self_10 {
    u8 _0[0x54];
    u8 field_54;
    u8 field_55;
    u8 field_56[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fcbe70_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbe70_Self_10, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_fcbe70_Self_10, field_56, 0x56);
struct Unk_fcc0f0_Self_70;
struct Unk_fcc0f0_Self {
    u8 _0[0x70];
    Unk_fcc0f0_Self_70* field_70;
    u8 _78[0x28];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fcc0f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fcc0f0_Self, field_a0, 0xa0);
struct Unk_fcc0f0_Self_70 {
    u8 _0[0x197];
    u8 field_197;
};
PKMN_OFFSET_ASSERT(Unk_fcc0f0_Self_70, field_197, 0x197);
struct Unk_fcc110_Self_10;
struct Unk_fcc110_Self {
    u8 _0[0x10];
    Unk_fcc110_Self_10* field_10;
    u8 _18[0x28];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_fcc110_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fcc110_Self, field_40, 0x40);
struct Unk_fcc110_Self_10 {
    u8 _0[0x197];
    u8 field_197;
};
PKMN_OFFSET_ASSERT(Unk_fcc110_Self_10, field_197, 0x197);
void Unk_fca630(void*);
void* Unk_fd3e20_set(Unk_fd3e20*);
void Unk_ec8f50(void*);
Unk_fcaff0_Return Unk_ec9270(void*);
bool Unk_fd43c0_check(const Unk_fd43c0*);
bool Unk_fcb0f0(void*, u32);
void Unk_fcff40(void*, u8);
void* Unk_fd0100(void*, u64);
void* Unk_fcfff0(void*, u8);
void* Unk_fd1ae0(void*, bool);

// 0x7100fca590
void Unk_fca590(void* a0, u64 a1, void* a2) {
    Unk_fca590_Self_70** p2_ = static_cast<Unk_fca590_Self_70**>(a2);
    new (a0) Unk_239a418();
    new (a0) Unk_24032c0;
    static_cast<Unk_239a418*>(a0)->field_68 = a1;
    Unk_fca590_Self_70* p0 = *p2_;
    static_cast<Unk_239a418*>(a0)->field_70 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fca590_Self_70_48*>(&p0->field_48)->vf2();
    }
    static_cast<Unk_239a418*>(a0)->field_80 = 0;
    static_cast<Unk_239a418*>(a0)->field_b8 = 0;
    static_cast<Unk_239a418*>(a0)->field_78 = static_cast<u64>(-1);
    static_cast<Unk_239a418*>(a0)->field_e0 = 0;
    static_cast<Unk_239a418*>(a0)->field_a8 = 0;
    static_cast<Unk_239a418*>(a0)->field_b0 = 0;
    static_cast<Unk_239a418*>(a0)->field_98 = 0;
    static_cast<Unk_239a418*>(a0)->field_a0 = 0;
    static_cast<Unk_239a418*>(a0)->field_88 = 0;
    static_cast<Unk_239a418*>(a0)->field_90 = 0;
    static_cast<Unk_239a418*>(a0)->field_d0 = 0;
    static_cast<Unk_239a418*>(a0)->field_d8 = 0;
    static_cast<Unk_239a418*>(a0)->field_c0 = 0;
    static_cast<Unk_239a418*>(a0)->field_c8 = 0;
    Unk_fca630(a0);
}

// 0x7100fcafa0
void* Unk_fcafa0(void* a0) {
    Unk_fcafa0_Self* self = static_cast<Unk_fcafa0_Self*>(a0);
    Unk_fcafa0_Self_c0* p0 = self->field_c0;
    if (p0 != nullptr) {
        p0->vf20();
    }
    void* p1 = self->field_b0;
    void* p2;
    if (p1 != nullptr) {
        void* r0 = Unk_fd3e20_set(static_cast<Unk_fd3e20*>(p1));
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_b8 = 0;
    return p2;
}

// 0x7100fcaff0
Unk_fcaff0_Return Unk_fcaff0(void* a0) {
    Unk_fcaff0_Self* self = static_cast<Unk_fcaff0_Self*>(a0);
    Unk_fcaff0_Return result;
    Unk_fcaff0_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        void* p1 = p0->field_708;
        if (p1 != nullptr) {
            Unk_ec8f50(p1);
            return Unk_ec9270(self->field_a0->field_708);
        }
    }
    result.field_0 = 0xcbf29ce484222645;
    result.field_8 = reinterpret_cast<u64>("");
    result.field_10 = 0;
    result.field_18 = 0;
    return result;
}

// 0x7100fcb060
bool Unk_fcb060(void* a0, u32 a1) {
    Unk_fcb060_Self* self = static_cast<Unk_fcb060_Self*>(a0);
    if (Unk_fd43c0_check(static_cast<const Unk_fd43c0*>(self->field_b0))) {
        return false;
    }
    if (!Unk_fcb0f0(self, a1 == 1)) {
        return false;
    }
    if (self->field_e0 != 0) {
        return false;
    }
    u32 v0 = self->field_78;
    self->field_b8 = 0;
    self->field_78 = a1;
    self->field_7c = v0;
    self->field_e0 = 1;
    return true;
}

// 0x7100fcbe10
void* Unk_fcbe10(void* a0) {
    Unk_fcbe10_Self* self = static_cast<Unk_fcbe10_Self*>(a0);
    void* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_fcff40(p0, self->field_70->field_54);
        Unk_fcbe10_Self_70* p1 = self->field_70;
        u8 v0 = p1->field_55;
        void* p2 = self->field_98;
        if (v0 == 0xa) {
            return Unk_fd0100(p2, reinterpret_cast<u64>(p1->field_56));
        }
        return Unk_fcfff0(p2, v0);
    }
    return p0;
}

// 0x7100fcbe70
void* Unk_fcbe70(void* a0) {
    Unk_fcbe70_Self* self = static_cast<Unk_fcbe70_Self*>(a0);
    void* p0 = self->field_38;
    if (p0 != nullptr) {
        Unk_fcff40(p0, self->field_10->field_54);
        Unk_fcbe70_Self_10* p1 = self->field_10;
        u8 v0 = p1->field_55;
        void* p2 = self->field_38;
        if (v0 == 0xa) {
            return Unk_fd0100(p2, reinterpret_cast<u64>(p1->field_56));
        }
        return Unk_fcfff0(p2, v0);
    }
    return p0;
}

// 0x7100fcc0f0
void* Unk_fcc0f0(void* a0) {
    Unk_fcc0f0_Self* self = static_cast<Unk_fcc0f0_Self*>(a0);
    void* p0 = self->field_a0;
    if (p0 != nullptr) {
        Unk_fcc0f0_Self_70* p1 = self->field_70;
        if (p1 != nullptr) {
            return Unk_fd1ae0(p0, p1->field_197);
        }
        return p0;
    }
    return p0;
}

// 0x7100fcc110
void* Unk_fcc110(void* a0) {
    Unk_fcc110_Self* self = static_cast<Unk_fcc110_Self*>(a0);
    void* p0 = self->field_40;
    if (p0 != nullptr) {
        Unk_fcc110_Self_10* p1 = self->field_10;
        if (p1 != nullptr) {
            return Unk_fd1ae0(p0, p1->field_197);
        }
        return p0;
    }
    return p0;
}
