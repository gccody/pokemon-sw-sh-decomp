// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_ddd8e0_Self_58;
struct Unk_ddd8e0_Self_90;
struct Unk_ddd8e0_Self_a0;
struct Unk_ddd8e0_Self_d0;
struct Unk_ddd8e0_Self_e0_0;
struct Unk_ddd8e0_Self_130;
struct Unk_ddd8e0_Self_140;
struct Unk_ddd8e0_Self_170;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_ddd8e0_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_ddd8e0_Self_90* field_90;
    u8 _98[0x8];
    Unk_ddd8e0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_ddd8e0_Self_d0* field_d0;
    u8 _d8[0x8];
    Unk_ddd8e0_Self_e0_0** field_e0;
    u64 field_e8;
    u64 field_f0;
    u8 _f8[0x18];
    u8 field_110[0x20];
    Unk_ddd8e0_Self_130* field_130;
    u8 _138[0x8];
    Unk_ddd8e0_Self_140* field_140;
    u8 _148[0x8];
    u8 field_150[0x20];
    Unk_ddd8e0_Self_170* field_170;
    u8 _178[0x8];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
struct Unk_23f0920 : Unk_239a418 {
    ~Unk_23f0920();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
};
struct Unk_ddd8e0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ddd8e0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_e0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddd8e0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ddd8e0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddd8e0_Self_e0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self_e0_0, field_48, 0x48);
struct Unk_ddd8e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self_58, field_48, 0x48);
struct Unk_dde780_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_dde780_Self {
    Unk_dde780_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dde780_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dde780_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dde780_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dde780_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dde780_Self, field_50, 0x50);
struct Unk_de1030_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de1030_Self_f0_0;
struct Unk_de1030_Self {
    u64 _0[0x1e];
    Unk_de1030_Self_f0_0** field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_de1030_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_de1030_Self, field_f8, 0xf8);
struct Unk_de1030_Self_f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de1030_Self_f0_0, field_48, 0x48);
struct Unk_de1490_Self_190_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de1490_Self_190_0;
struct Unk_de1490_Self {
    u64 _0[0x32];
    Unk_de1490_Self_190_0** field_190;
    u64 field_198;
    u8 _1a0[0x10];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_de1490_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_de1490_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_de1490_Self, field_1b0, 0x1b0);
struct Unk_de1490_Self_190_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de1490_Self_190_0, field_48, 0x48);
struct Unk_de14f0_Self_250_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de14f0_Self_250_0;
struct Unk_de14f0_Self {
    u64 _0[0x1e];
    u64* field_f0;
    u64 field_f8;
    u8 _100[0x150];
    Unk_de14f0_Self_250_0** field_250;
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_de14f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_de14f0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_de14f0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_de14f0_Self, field_258, 0x258);
struct Unk_de14f0_Self_250_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de14f0_Self_250_0, field_48, 0x48);
struct Unk_de2180_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_de2180_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_de2180_Self {
    Unk_de2180_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de2180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de2180_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de2180_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de2180_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de2180_Self, field_50, 0x50);
struct Unk_de2180_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de2180_Arg1_0, field_48, 0x48);
struct Unk_de2c10_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_de2c10_Self {
    Unk_de2c10_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de2c10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de2c10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de2c10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de2c10_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de2c10_Self, field_50, 0x50);
struct Unk_de2f20_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_de2f20_Self {
    Unk_de2f20_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de2f20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de2f20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de2f20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de2f20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de2f20_Self, field_50, 0x50);
struct Unk_de3230_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_de3230_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_de3230_Self {
    Unk_de3230_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de3230_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de3230_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de3230_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de3230_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de3230_Self, field_50, 0x50);
struct Unk_de3230_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de3230_Arg1_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_dde8c0(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
void Unk_de1580(void*, u32);
u64 Unk_de22d0(void*, void*, u64, void*, u64, void*);
void Unk_de2d50(void*, void*, u64, void*, u64, void*);
void Unk_de3060(void*, void*, u64, void*, u64, void*);
u64 Unk_de3380(void*, void*, u64, void*, u64, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_ddd8e0_Self_58* p0 = static_cast<Unk_23f0920*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ddd8e0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f0920*>(this)->field_58 = nullptr;
}

// 0x7100ddd8e0
Unk_23f0920::~Unk_23f0920() {
    u64 v0 = field_190;
    if (v0 != 0) {
        u64 v1 = field_180;
        field_140->vf3(v1, v0 + (v0 << 1) << 3, 8);
    }
    Unk_ddd8e0_Self_170* p1 = field_170;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_170*>(field_150)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_ddd8e0_Self_130* p2 = field_130;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_130*>(field_110)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    u64 v2 = field_e8;
    if (v2 != 0) {
        Unk_ddd8e0_Self_e0_0** p3 = field_e0;
        Unk_ddd8e0_Self_e0_0** p4 = p3;
        u64 v3 = v2;
        do {
            Unk_ddd8e0_Self_e0_0* p5 = *p4;
            u64 v4 = v3 - 1;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_ddd8e0_Self_e0_0_48*>(&p5->field_48)->vf3();
                *p4 = nullptr;
            }
            p4 = p4 + 1;
            v3 = v4;
        } while (v3 != 0);
    }
    u64 v5 = field_f0;
    if (v5 != 0) {
        void* p6 = field_e0;
        field_a0->vf3(p6, v5 << 3, 8);
    }
    Unk_ddd8e0_Self_d0* p7 = field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_d0*>(field_b0)) != p7) {
        if (p7 != nullptr) {
            p7->vf5();
        }
    } else {
        p7->vf4();
    }
    Unk_ddd8e0_Self_90* p8 = field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_90*>(field_70)) != p8) {
        if (p8 != nullptr) {
            p8->vf5();
        }
    } else {
        p8->vf4();
    }
}

// 0x7100dde780
void Unk_dde780(void* a0, void* a1) {
    Unk_dde780_Self* self = static_cast<Unk_dde780_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_dde780_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_dde780_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_dde8c0(self, r1, v11, p3, 1, p1_);
}

// 0x7100de1030
void Unk_de1030(void* a0) {
    Unk_de1030_Self* self = static_cast<Unk_de1030_Self*>(a0);
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        Unk_de1030_Self_f0_0** p0 = self->field_f0;
        Unk_de1030_Self_f0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_de1030_Self_f0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_de1030_Self_f0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_f8 = 0;
}

// 0x7100de1490
void Unk_de1490(void* a0) {
    Unk_de1490_Self* self = static_cast<Unk_de1490_Self*>(a0);
    u64 v0 = self->field_198;
    if (v0 != 0) {
        Unk_de1490_Self_190_0** p0 = self->field_190;
        Unk_de1490_Self_190_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_de1490_Self_190_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_de1490_Self_190_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_198 = 0;
    self->field_1b0 = static_cast<u64>(-1);
}

// 0x7100de14f0
void Unk_de14f0(void* a0) {
    Unk_de14f0_Self* self = static_cast<Unk_de14f0_Self*>(a0);
    u64 v0 = self->field_258;
    if (v0 != 0) {
        Unk_de14f0_Self_250_0** p0 = self->field_250;
        Unk_de14f0_Self_250_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_de14f0_Self_250_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_de14f0_Self_250_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_258 = 0;
    if (self->field_f8 != 0 && *self->field_f0 == 0) {
        return;
    }
    Unk_de1580(self, 0);
}

// 0x7100de2180
u64 Unk_de2180(void* a0, void* a1) {
    Unk_de2180_Self* self = static_cast<Unk_de2180_Self*>(a0);
    Unk_de2180_Arg1_0** p1_ = static_cast<Unk_de2180_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_de2180_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_de2180_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_de2180_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_de2180_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_de22d0(self, r2, v11, p4, 1, p1_);
}

// 0x7100de2c10
void Unk_de2c10(void* a0, void* a1) {
    Unk_de2c10_Self* self = static_cast<Unk_de2c10_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_de2c10_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_de2c10_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_de2d50(self, r1, v11, p3, 1, p1_);
}

// 0x7100de2f20
void Unk_de2f20(void* a0, void* a1) {
    Unk_de2f20_Self* self = static_cast<Unk_de2f20_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_de2f20_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_de2f20_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_de3060(self, r1, v11, p3, 1, p1_);
}

// 0x7100de3230
u64 Unk_de3230(void* a0, void* a1) {
    Unk_de3230_Self* self = static_cast<Unk_de3230_Self*>(a0);
    Unk_de3230_Arg1_0** p1_ = static_cast<Unk_de3230_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_de3230_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_de3230_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_de3230_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_de3230_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_de3380(self, r2, v11, p4, 1, p1_);
}
