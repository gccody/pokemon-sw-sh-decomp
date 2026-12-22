// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_67a5f0_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a5f0_Self, field_10, 0x10);
struct Unk_23a0cc8 {
    ~Unk_23a0cc8();
};
struct Unk_23a0ca0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23a0ca0() {}
};
struct Unk_67b080_Self {
    u8 _0[0x10];
    u8 field_10[0x314];
    u32 field_324;
    bool field_328;
};
PKMN_OFFSET_ASSERT(Unk_67b080_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67b080_Self, field_324, 0x324);
PKMN_OFFSET_ASSERT(Unk_67b080_Self, field_328, 0x328);
struct Unk_23a0ce8 {
    Unk_23a0ce8();
};
struct Unk_23a0de8 {
    virtual ~Unk_23a0de8();
    virtual void vf2();
    virtual void vf3();
    Unk_23a0de8() {}
};
struct Unk_23a0e18 {
    virtual ~Unk_23a0e18();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a0e18() {}
};
struct Unk_23a0d08_0 {
    virtual ~Unk_23a0d08_0();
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
};
struct Unk_23a0d08_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_23a0d08_10 {
    virtual void vf10_0();
    virtual void vf10_1();
};
struct Unk_23a0d08 : Unk_23a0d08_0, Unk_23a0d08_8, Unk_23a0d08_10 {
    ~Unk_23a0d08();
    Unk_23a0d08() {}
};
struct Unk_67eb50_Self_60;
struct Unk_67eb50_Self_78;
struct Unk_67eb50_Self_88;
struct Unk_67eb50_Self {
    u8 _0[0x58];
    u64 field_58;
    Unk_67eb50_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_67eb50_Self_78* field_78;
    u8 _80[0x8];
    Unk_67eb50_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_67eb50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67eb50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67eb50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67eb50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67eb50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67eb50_Self, field_88, 0x88);
struct Unk_67eb50_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67eb50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67eb50_Self_78* vf3();
};
struct Unk_67eb50_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67eb50_Self_78* vf3(u64, u64, u64);
};
struct Unk_67eb50_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67eb50_Self_88, field_48, 0x48);
struct Unk_67eb50_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67eb50_Self_78, field_48, 0x48);
struct Unk_23a0f38_0 {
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
    u8 _8[0x40];
};
struct Unk_23a0f38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a0f38 : Unk_23a0f38_0, Unk_23a0f38_48 {
    void vf0();
    Unk_23a0f38() {}
};
struct Unk_67ec50_S3;
struct Unk_67ec50_Result;
struct Unk_67ec50_S1;
struct Unk_67ec50_S0 {
    u8 _0[0x58];
    u64 field_58;
    Unk_67ec50_S3* field_60;
    u64 field_68;
    u64 field_70;
    Unk_67ec50_Result* field_78;
    u8 _80[0x8];
    Unk_67ec50_S1* field_88;
};
PKMN_OFFSET_ASSERT(Unk_67ec50_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67ec50_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67ec50_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67ec50_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67ec50_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67ec50_S0, field_88, 0x88);
struct Unk_67ec50_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67ec50_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67ec50_Result* vf3();
};
struct Unk_67ec50_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67ec50_Result* vf3(u64, u64, u64);
};
struct Unk_67ec50_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67ec50_S1, field_48, 0x48);
struct Unk_67ec50_Result {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67ec50_Result, field_48, 0x48);
struct Unk_67ece0_S3;
struct Unk_67ece0_Result;
struct Unk_67ece0_S1;
struct Unk_67ece0_S0 {
    u8 _0[0x58];
    u64 field_58;
    Unk_67ece0_S3* field_60;
    u64 field_68;
    u64 field_70;
    Unk_67ece0_Result* field_78;
    u8 _80[0x8];
    Unk_67ece0_S1* field_88;
};
PKMN_OFFSET_ASSERT(Unk_67ece0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67ece0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67ece0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67ece0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67ece0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67ece0_S0, field_88, 0x88);
struct Unk_67ece0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67ece0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67ece0_Result* vf3();
};
struct Unk_67ece0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67ece0_Result* vf3(u64, u64, u64);
};
struct Unk_67ece0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67ece0_S1, field_48, 0x48);
struct Unk_67ece0_Result {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67ece0_Result, field_48, 0x48);

// 0x710067a5f0
void Unk_67a5f0(void* a0) {
    Unk_67a5f0_Self* self = static_cast<Unk_67a5f0_Self*>(a0);
    new (self) Unk_23a0ca0;
    reinterpret_cast<Unk_23a0cc8*>(self->field_10)->~Unk_23a0cc8();
    operator delete(self);
}

// 0x710067b080
void Unk_67b080(void* a0) {
    Unk_67b080_Self* self = static_cast<Unk_67b080_Self*>(a0);
    new (self) Unk_23a0de8;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a0e18;
    new (reinterpret_cast<Unk_23a0ce8*>(self->field_10)) Unk_23a0ce8();
    self->field_328 = false;
    new (self) Unk_23a0d08;
    self->field_324 = static_cast<u32>(-1);
}

// 0x710067eb50
Unk_67eb50_Self_78* Unk_67eb50(void* a0) {
    Unk_67eb50_Self* self = static_cast<Unk_67eb50_Self*>(a0);
    new (self) Unk_23a0f38;
    Unk_67eb50_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_67eb50_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_67eb50_Self_78* p1 = self->field_78;
    Unk_67eb50_Self_78* p2;
    if (p1 != nullptr) {
        Unk_67eb50_Self_78* r0 = reinterpret_cast<Unk_67eb50_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    u64 v0 = self->field_58;
    self->field_58 = 0;
    if (v0 == 0) {
        return p2;
    }
    return self->field_60->vf3(v0, self->field_68, self->field_70);
}

// 0x710067ec50
Unk_67ec50_Result* Unk_67ec50(void* a0) {
    Unk_67ec50_S0* self = reinterpret_cast<Unk_67ec50_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23a0f38;
    Unk_67ec50_S1* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_67ec50_S2*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_67ec50_Result* p1 = self->field_78;
    Unk_67ec50_Result* p2;
    if (p1 != nullptr) {
        Unk_67ec50_Result* r0 = reinterpret_cast<Unk_67ec50_Result_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    u64 v0 = self->field_58;
    self->field_58 = 0;
    if (v0 == 0) {
        return p2;
    }
    return self->field_60->vf3(v0, self->field_68, self->field_70);
}

// 0x710067ece0
Unk_67ece0_Result* Unk_67ece0(void* a0) {
    Unk_67ece0_S0* self = reinterpret_cast<Unk_67ece0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23a0f38;
    Unk_67ece0_S1* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_67ece0_S2*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_67ece0_Result* p1 = self->field_78;
    Unk_67ece0_Result* p2;
    if (p1 != nullptr) {
        Unk_67ece0_Result* r0 = reinterpret_cast<Unk_67ece0_Result_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    u64 v0 = self->field_58;
    self->field_58 = 0;
    if (v0 == 0) {
        return p2;
    }
    return self->field_60->vf3(v0, self->field_68, self->field_70);
}
