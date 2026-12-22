// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct PRUDPLiteMessageV1; } }
void Unk_15b6e10(void*);
struct Unk_15ebf30_Self_10_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Unk_15ebf30_Self_10 {
    u64 _0[0x1];
    Unk_15ebf30_Self_10* field_8;
    Unk_15ebf30_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ebf30_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ebf30_Self_10, field_10, 0x10);
struct Unk_15ebf30_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_15ebf30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ebf30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ebf30_Self, field_10, 0x10);
struct Unk_15f67d0_S0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15f67d0_Self_e0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15f67d0_Self_e0_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self_e0_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self_e0_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self_e0_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self_e0_0, field_38, 0x38);
struct Unk_15f67d0_Self_e0;
struct Unk_15f67d0_Self {
    u64 _0[0xa];
    void* field_50;
    u8 _58[0x10];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    u64 field_80;
    u8 _88[0x58];
    Unk_15f67d0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self, field_e0, 0xe0);
struct Unk_15f67d0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_15f67d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Arg1, field_38, 0x38);
struct Unk_15f67d0_Self_e0 {
    Unk_15f67d0_Self_e0_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15f67d0_Self_e0, field_8, 0x8);
struct Unk_1606280_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, u64, void*);
};
struct Unk_1606280_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, u64, void*);
};
struct Unk_1606280_Arg1_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1606280_Arg1_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1606280_Arg1_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1606280_Arg1_10, field_28, 0x28);
struct Unk_1606280_S0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_1606280_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1606280_S0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1606280_S0, field_2, 0x2);
struct Unk_1606280_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    Unk_1606280_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1606280_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1606280_Self, field_20, 0x20);
struct Unk_1606280_Arg1 {
    u64 _0[0x2];
    Unk_1606280_Arg1_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1606280_Arg1, field_10, 0x10);
struct Unk_1606320_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, u64, void*);
};
struct Unk_1606320_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, u64, void*);
};
struct Unk_1606320_Arg1_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1606320_Arg1_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1606320_Arg1_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1606320_Arg1_10, field_28, 0x28);
struct Unk_1606320_S0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_1606320_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1606320_S0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1606320_S0, field_2, 0x2);
struct Unk_1606320_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    Unk_1606320_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1606320_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1606320_Self, field_20, 0x20);
struct Unk_1606320_Arg1 {
    u64 _0[0x2];
    Unk_1606320_Arg1_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1606320_Arg1, field_10, 0x10);
struct Unk_2451720_0 {
    virtual ~Unk_2451720_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_2451720 : Unk_2451720_0 {
    ~Unk_2451720();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_8[0x9d0];
    u8 field_9d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2451720, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451720, field_9d8, 0x9d8);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct nn::nex::PRUDPLiteMessageV1 {
    ~PRUDPLiteMessageV1();
    u64 _0[0x1];
    u8 field_8[0x9d0];
    u8 field_9d8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::PRUDPLiteMessageV1, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::PRUDPLiteMessageV1, field_9d8, 0x9d8);
struct Unk_2451778 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_2451778() {}
};
struct Unk_1609300_Self {
    u64 _0[0x1];
    u8 field_8[0x9d0];
    u8 field_9d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1609300_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1609300_Self, field_9d8, 0x9d8);
struct Unk_1609f80_Self {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1609f80_Self, field_8, 0x8);
struct Unk_16125c0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x1];
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_16125c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16125c0_Self, field_19, 0x19);
struct Unk_1612e40_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x2];
    u16 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_1612e40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1612e40_Self, field_1a, 0x1a);
struct Unk_161e190_Self_b0_10 {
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
    virtual void vf16(u8);
};
struct Unk_161e190_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
    u8 _30[0x1];
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_161e190_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161e190_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_161e190_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_161e190_Arg1, field_31, 0x31);
struct Unk_161e190_Self_b0 {
    u64 _0[0x2];
    Unk_161e190_Self_b0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_161e190_Self_b0, field_10, 0x10);
struct Unk_161e190_Self {
    u64 _0[0x16];
    Unk_161e190_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_161e190_Self, field_b0, 0xb0);
extern "C" int strcasecmp(const char*, const char*);
void Unk_15bb900(void*);
void Unk_15b6e10(void*);
extern u8 Unk_24517d4;
void* operator new[](u64);
void* Unk_15b9340(u64);
extern u64 Unk_244fbf0;
u32 Unk_161dba0(void*, void*, u64, void*);

// 0x71015ebf30
Unk_15ebf30_Self_10_10* Unk_15ebf30(void* a0, void* a1) {
    Unk_15ebf30_Self* self = static_cast<Unk_15ebf30_Self*>(a0);
    Unk_15ebf30_Self_10* p0 = self->field_10;
    if (static_cast<void*>(reinterpret_cast<Unk_15ebf30_Self_10*>(self->field_8)) == p0) {
        return nullptr;
    }
    Unk_15ebf30_Self_10* p1 = p0;
    for (;;) {
        if (strcasecmp(static_cast<const char*>(p1->field_10->vf8()), static_cast<const char*>(a1)) == 0) {
            break;
        }
        Unk_15ebf30_Self_10* p2 = p1->field_8;
        if (static_cast<void*>(reinterpret_cast<Unk_15ebf30_Self_10*>(self->field_8)) == p2) {
            return nullptr;
        }
        p1 = p2;
    }
    return p1->field_10;
}

// 0x71015f67d0
void Unk_15f67d0(void* a0, void* a1) {
    Unk_15f67d0_Self* self = static_cast<Unk_15f67d0_Self*>(a0);
    Unk_15f67d0_Arg1* p1_ = static_cast<Unk_15f67d0_Arg1*>(a1);
    u64 v0 = p1_->field_30;
    if (v0 == 0) {
        return;
    }
    u64 v1 = v0;
    do {
        u64 v2 = p1_->field_28;
        Unk_15f67d0_S0*** p0 = &static_cast<Unk_15f67d0_S0***>(p1_->field_8)[v2];
        Unk_15f67d0_S0** p1 = *p0;
        Unk_15f67d0_S0*** p6;
        u64 v11;
        u64 v12;
        if (p1 != nullptr) {
            Unk_15f67d0_S0* p2 = *p1;
            if (p2 != nullptr) {
                Unk_15f67d0_Self_e0* p3 = self->field_e0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_15f67d0_Self_e0_8*>(&p3->field_8)->vf2();
                    Unk_15f67d0_Self_e0_0* p4 = p3->field_0;
                    u64 v3 = p4->field_20;
                    static_cast<u64*>(p4->field_8)[v3] = reinterpret_cast<u64>(p2);
                    u64 v4 = p4->field_30;
                    u64 v5 = p4->field_38;
                    p4->field_20 = v3 + 1 - (v3 + 1) / v5 * v5;
                    p4->field_30 = v4 + 1;
                    reinterpret_cast<Unk_15f67d0_Self_e0_8*>(&p3->field_8)->vf4();
                } else {
                    p2->vf1();
                }
            }
            u64 v6 = self->field_68;
            static_cast<u64*>(self->field_50)[v6] = reinterpret_cast<u64>(p1);
            u64 v7 = self->field_78;
            u64 v8 = self->field_80;
            self->field_68 = v6 + 1 - (v6 + 1) / v8 * v8;
            self->field_78 = v7 + 1;
            void* p5 = p1_->field_8;
            u64 v9 = p1_->field_28;
            u64 v10 = p1_->field_30;
            p6 = &static_cast<Unk_15f67d0_S0***>(p5)[v9];
            v11 = v10;
            v12 = v9;
        } else {
            p6 = p0;
            v11 = v1;
            v12 = v2;
        }
        *p6 = nullptr;
        u64 v13 = p1_->field_38;
        p1_->field_28 = v12 + 1 - (v12 + 1) / v13 * v13;
        p1_->field_30 = v11 - 1;
        v1 = v11 - 1;
    } while (v1 != 0);
}

// 0x7101603db0
bool Unk_1603db0(void*, u32 a1) {
    switch (a1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
        return true;
    default:
        return false;
    }
}

// 0x7101606280
bool Unk_1606280(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1606280_Self* self = static_cast<Unk_1606280_Self*>(a0);
    Unk_1606280_Arg1* p1_ = static_cast<Unk_1606280_Arg1*>(a1);
    u64* p3_ = static_cast<u64*>(a3);
    if (p3_ != nullptr) {
        *p3_ = 0;
    }
    Unk_1606280_Arg1_10* p0 = p1_->field_10;
    if (p0->field_18 < 0xa) {
        return false;
    }
    Unk_1606280_S0* p1 = reinterpret_cast<Unk_1606280_S0*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28);
    u8 v0 = p1->field_0;
    u64 v1;
    if (v0 == 0xf5) {
        if (p1->field_1 == 0xd0) {
            return self->field_20->vf6(p1_, a2, p3_);
        }
        v1 = 0;
    } else {
        if (v0 == 0xea || p1->field_1 == 0xd0) {
            if (p1->field_2 != 1) {
                return false;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    return reinterpret_cast<Unk_1606280_S1*>(static_cast<u64*>(self->field_8)[v1])->vf6(p1_, a2, p3_);
}

// 0x7101606320
bool Unk_1606320(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1606320_Self* self = static_cast<Unk_1606320_Self*>(a0);
    Unk_1606320_Arg1* p1_ = static_cast<Unk_1606320_Arg1*>(a1);
    u64* p3_ = static_cast<u64*>(a3);
    if (p3_ != nullptr) {
        *p3_ = 0;
    }
    Unk_1606320_Arg1_10* p0 = p1_->field_10;
    if (p0->field_18 < 0xa) {
        return false;
    }
    Unk_1606320_S0* p1 = reinterpret_cast<Unk_1606320_S0*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28);
    u8 v0 = p1->field_0;
    u64 v1;
    if (v0 == 0xf5) {
        if (p1->field_1 == 0xd0) {
            return self->field_20->vf7(p1_, a2, p3_);
        }
        v1 = 0;
    } else {
        if (v0 == 0xea || p1->field_1 == 0xd0) {
            if (p1->field_2 != 1) {
                return false;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    return reinterpret_cast<Unk_1606320_S1*>(static_cast<u64*>(self->field_8)[v1])->vf7(p1_, a2, p3_);
}

// 0x7101607680
Unk_2451720::~Unk_2451720() {
    reinterpret_cast<nn::nex::CriticalSection*>(field_9d8)->~CriticalSection();
    Unk_15bb900(field_8);
}

// 0x71016092c0
nn::nex::PRUDPLiteMessageV1::~PRUDPLiteMessageV1() {
    new (this) Unk_2451778;
    reinterpret_cast<nn::nex::CriticalSection*>(field_9d8)->~CriticalSection();
    Unk_15bb900(field_8);
}

// 0x7101609300
void Unk_1609300(void* a0) {
    Unk_1609300_Self* self = static_cast<Unk_1609300_Self*>(a0);
    new (self) Unk_2451778;
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_9d8)->~CriticalSection();
    Unk_15bb900(self->field_8);
    Unk_15b6e10(self);
}

// 0x7101609f80
u8 Unk_1609f80(void* a0) {
    Unk_1609f80_Self* self = static_cast<Unk_1609f80_Self*>(a0);
    u32 v0 = self->field_8;
    switch (v0) {
    case 1:
    case 2:
    case 4:
    case 6:
    case 9:
    case 0xa:
        return Unk_24517d4;
    default:
        return 0;
    }
}

// 0x71016125c0
void Unk_16125c0(void* a0) {
    Unk_16125c0_Self* self = static_cast<Unk_16125c0_Self*>(a0);
    if (Unk_244fbf0 == 0xffffffff) {
        operator new[](0xffffffff);
    }
    void* r0 = Unk_15b9340(Unk_244fbf0);
    self->field_10 = r0;
    u64 v0 = Unk_244fbf0;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    u32 v2 = 1;
    do {
        static_cast<u8*>(r0)[v1] = self->field_19;
        v1 = v2;
        v2 = v2 + 1;
    } while (v0 > v1);
}

// 0x7101612e40
void Unk_1612e40(void* a0) {
    Unk_1612e40_Self* self = static_cast<Unk_1612e40_Self*>(a0);
    if (Unk_244fbf0 == 0xffffffff) {
        operator new[](0x1fffffffe);
    }
    void* r0 = Unk_15b9340(Unk_244fbf0 << 1);
    self->field_10 = r0;
    u64 v0 = Unk_244fbf0;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    u32 v2 = 1;
    do {
        static_cast<u16*>(r0)[v1] = self->field_1a;
        v1 = v2;
        v2 = v2 + 1;
    } while (v0 > v1);
}

// 0x710161e190
u32 Unk_161e190(void* a0, void* a1, void* a2) {
    Unk_161e190_Self* self = static_cast<Unk_161e190_Self*>(a0);
    Unk_161e190_Arg1* p1_ = static_cast<Unk_161e190_Arg1*>(a1);
    u8 v0 = p1_->field_31;
    if (v0 != 0) {
        Unk_161e190_Self_b0* p0 = self->field_b0;
        Unk_161e190_Self_b0_10* p1 = p0->field_10;
        p1->vf16(v0);
    }
    u64 v1 = p1_->field_28;
    u64 v2 = p1_->field_10;
    u64 v3 = p1_->field_18;
    u32 r0 = Unk_161dba0(self, reinterpret_cast<void*>(v2 + v1), v3, a2);
    if (v0 != 0) {
        Unk_161e190_Self_b0* p2 = self->field_b0;
        Unk_161e190_Self_b0_10* p3 = p2->field_10;
        p3->vf16(static_cast<u8>(0x40));
        return r0;
    }
    return r0;
}
