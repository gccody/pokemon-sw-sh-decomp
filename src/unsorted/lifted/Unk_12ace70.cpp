// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
struct Unk_242b7a0_0 {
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
    u8 _8[0x40];
};
struct Unk_242b7a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242b7a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242b7a0 : Unk_242b7a0_0, Unk_242b7a0_48, Unk_242b7a0_50 {
    void vf0();
    Unk_242b7a0() {}
};
struct Unk_12ad2f0_Self_0 {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_12ad2f0_Self_0, field_78, 0x78);
struct Unk_12ad380_Self_0 {
    u8 _0[0x1b4];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12ad380_Self_0, field_1b4, 0x1b4);
struct Unk_12ad3d0_Self_0_190;
struct Unk_12ad3d0_Self_0 {
    u8 _0[0x78];
    u32 field_78;
    u8 _7c[0x114];
    Unk_12ad3d0_Self_0_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12ad3d0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12ad3d0_Self_0, field_190, 0x190);
struct Unk_1298270_Jobs {
    u32 Unk_129e610(s32);
};
struct Unk_12a4730_Result_8 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_12a4730_Result_8, field_c, 0xc);
struct Unk_12a4650_Result {
    u8 _0[0x708];
    Unk_1298270_Jobs* field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_708, 0x708);
struct Unk_12ad3d0_Self_0_190 {
    u8 _0[0x838];
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_12ad3d0_Self_0_190, field_838, 0x838);
struct Unk_12a4730_Result {
    u8 _0[0x8];
    Unk_12a4730_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12a4730_Result, field_8, 0x8);
struct Unk_12ad500_Self_0 {
    u8 _0[0x1b4];
    u32 field_1b4;
    u8 _1b8[0xc];
    u8 field_1c4;
};
PKMN_OFFSET_ASSERT(Unk_12ad500_Self_0, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_12ad500_Self_0, field_1c4, 0x1c4);
u32 Unk_12a47f0(void*);
void Unk_12a48b0(void*, u32);
void Unk_12aca80(void*, bool, bool, bool, bool);
Unk_12a4730_Result* Unk_12a4730(void*);
Unk_12a4650_Result* Unk_12a4650(void*);

// 0x71012ace70
void Unk_12ace70(void* a0) {
    new (a0) Unk_242b7a0;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f43c8*>(a0)->field_130);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f43c8*>(a0)->field_b0);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71012acee0
void Unk_12acee0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012acf50
void Unk_12acf50(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012acfc0
void Unk_12acfc0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012ad030
void Unk_12ad030(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012ad2f0
void Unk_12ad2f0(void* a0) {
    Unk_12ad2f0_Self_0** self = static_cast<Unk_12ad2f0_Self_0**>(a0);
    Unk_12ad2f0_Self_0* p0 = *self;
    if (Unk_12a47f0(p0) != 1) {
        return;
    }
    p0->field_78 = 6;
    Unk_12a48b0(p0, 6);
    Unk_12aca80(p0, 1, 0, 1, 0);
}

// 0x71012ad380
void Unk_12ad380(void* a0, void* a1) {
    Unk_12ad380_Self_0** self = static_cast<Unk_12ad380_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_12ad380_Self_0* p0 = *self;
    p0->field_1b4 = v0 == 0 ? 0x16 : 6;
}

// 0x71012ad3d0
void Unk_12ad3d0(void* a0) {
    Unk_12ad3d0_Self_0** self = static_cast<Unk_12ad3d0_Self_0**>(a0);
    Unk_12ad3d0_Self_0* p0 = *self;
    p0->field_78 = 6;
    Unk_12a48b0(p0, 2);
    u32 v0 = p0->field_190->field_838;
    Unk_12a4730_Result_8* p1 = Unk_12a4730(p0)->field_8;
    u32 r0 = Unk_12a4650(p0)->field_708->Unk_129e610(v0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x4c) = 0;
    p1->field_c = r0;
    Unk_12aca80(p0, 1, 0, 0, 0);
}

// 0x71012ad500
void Unk_12ad500(void* a0) {
    Unk_12ad500_Self_0** self = static_cast<Unk_12ad500_Self_0**>(a0);
    Unk_12ad500_Self_0* p0 = *self;
    p0->field_1b4 = p0->field_1c4 == 0 ? 6 : 5;
}
