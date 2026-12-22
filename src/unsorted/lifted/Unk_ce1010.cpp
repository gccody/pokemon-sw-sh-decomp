// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_ce1010_Self_58;
struct Unk_ce1010_Self_80;
struct Unk_ce1010_Self_98;
struct Unk_ce1010_Self {
    u64 _0[0xb];
    Unk_ce1010_Self_58* field_58;
    u8 _60[0xc];
    u8 field_6c[0x14];
    Unk_ce1010_Self_80* field_80;
    Unk_ce1010_Self_80* field_88;
    u64 field_90;
    Unk_ce1010_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ce1010_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self, field_98, 0x98);
struct Unk_ce1010_Self_80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_80, field_18, 0x18);
struct Unk_ce1010_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ce1010_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ce1010_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce1010_Self_58, field_48, 0x48);
struct Unk_23e37f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23e37f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e37f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e37f0 : Unk_23e37f0_0, Unk_23e37f0_48, Unk_23e37f0_50 {
    void vf0();
    Unk_23e37f0() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_ce10f0_Self_58;
struct Unk_ce10f0_Self_80;
struct Unk_ce10f0_Self_98;
struct Unk_ce10f0_Self {
    u64 _0[0xb];
    Unk_ce10f0_Self_58* field_58;
    u8 _60[0xc];
    u8 field_6c[0x14];
    Unk_ce10f0_Self_80* field_80;
    Unk_ce10f0_Self_80* field_88;
    u64 field_90;
    Unk_ce10f0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self, field_98, 0x98);
struct Unk_ce10f0_Self_80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self_80, field_18, 0x18);
struct Unk_ce10f0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ce10f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ce10f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce10f0_Self_58, field_48, 0x48);
struct Unk_ce12c0_S3;
struct Unk_ce12c0_S1;
struct Unk_ce12c0_S2;
struct Unk_ce12c0_S0 {
    u64 _0[0xb];
    Unk_ce12c0_S3* field_58;
    u8 _60[0xc];
    u8 field_6c[0x14];
    Unk_ce12c0_S1* field_80;
    Unk_ce12c0_S1* field_88;
    u64 field_90;
    Unk_ce12c0_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ce12c0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S0, field_98, 0x98);
struct Unk_ce12c0_S1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce12c0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce12c0_S1, field_18, 0x18);
struct Unk_ce12c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ce12c0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ce12c0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce12c0_S3, field_48, 0x48);
struct Unk_ce13a0_S3;
struct Unk_ce13a0_S1;
struct Unk_ce13a0_S2;
struct Unk_ce13a0_S0 {
    u64 _0[0xb];
    Unk_ce13a0_S3* field_58;
    u8 _60[0xc];
    u8 field_6c[0x14];
    Unk_ce13a0_S1* field_80;
    Unk_ce13a0_S1* field_88;
    u64 field_90;
    Unk_ce13a0_S2* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ce13a0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S0, field_98, 0x98);
struct Unk_ce13a0_S1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce13a0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce13a0_S1, field_18, 0x18);
struct Unk_ce13a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ce13a0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ce13a0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce13a0_S3, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100ce1010
u64 Unk_ce1010(void* a0) {
    Unk_ce1010_Self* self = static_cast<Unk_ce1010_Self*>(a0);
    Unk_ce1010_Self_80* p0 = self->field_80;
    new (self) Unk_23e37f0;
    if (p0 != nullptr) {
        Unk_ce1010_Self_80* p1 = self->field_88;
        if (p1 != p0) {
            Unk_ce1010_Self_80* p2 = p1;
            do {
                Unk_ce1010_Self_80* p3 =
                    reinterpret_cast<Unk_ce1010_Self_80*>(reinterpret_cast<u8*>(p2) - 0x80);
                u64 v0 = p3->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p3) + 0x20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p4 = self->field_80;
        self->field_88 = p0;
        self->field_98->vf3(p4, self->field_90 - reinterpret_cast<u64>(p4), 0x10);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    new (self) Unk_239a418;
    Unk_ce1010_Self_58* p5 = self->field_58;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_ce1010_Self_58_48*>(&p5->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100ce10f0
u64 Unk_ce10f0(void* a0) {
    Unk_ce10f0_Self* self = static_cast<Unk_ce10f0_Self*>(a0);
    Unk_ce10f0_Self_80* p0 = self->field_80;
    new (self) Unk_23e37f0;
    if (p0 != nullptr) {
        Unk_ce10f0_Self_80* p1 = self->field_88;
        if (p1 != p0) {
            Unk_ce10f0_Self_80* p2 = p1;
            do {
                Unk_ce10f0_Self_80* p3 =
                    reinterpret_cast<Unk_ce10f0_Self_80*>(reinterpret_cast<u8*>(p2) - 0x80);
                u64 v0 = p3->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p3) + 0x20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p4 = self->field_80;
        self->field_88 = p0;
        self->field_98->vf3(p4, self->field_90 - reinterpret_cast<u64>(p4), 0x10);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    new (self) Unk_239a418;
    Unk_ce10f0_Self_58* p5 = self->field_58;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_ce10f0_Self_58_48*>(&p5->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100ce12c0
u64 Unk_ce12c0(void* a0) {
    Unk_ce12c0_S0* self = reinterpret_cast<Unk_ce12c0_S0*>(static_cast<u8*>(a0) - 0x48);
    Unk_ce12c0_S1* p0 = self->field_80;
    new (self) Unk_23e37f0;
    if (p0 != nullptr) {
        Unk_ce12c0_S1* p1 = self->field_88;
        if (p1 != p0) {
            Unk_ce12c0_S1* p2 = p1;
            do {
                Unk_ce12c0_S1* p3 =
                    reinterpret_cast<Unk_ce12c0_S1*>(reinterpret_cast<u8*>(p2) - 0x80);
                u64 v0 = p3->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p3) + 0x20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p4 = self->field_80;
        self->field_88 = p0;
        self->field_98->vf3(p4, self->field_90 - reinterpret_cast<u64>(p4), 0x10);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    new (self) Unk_239a418;
    Unk_ce12c0_S3* p5 = self->field_58;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_ce12c0_S4*>(&p5->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100ce13a0
u64 Unk_ce13a0(void* a0) {
    Unk_ce13a0_S0* self = reinterpret_cast<Unk_ce13a0_S0*>(static_cast<u8*>(a0) - 0x48);
    Unk_ce13a0_S1* p0 = self->field_80;
    new (self) Unk_23e37f0;
    if (p0 != nullptr) {
        Unk_ce13a0_S1* p1 = self->field_88;
        if (p1 != p0) {
            Unk_ce13a0_S1* p2 = p1;
            do {
                Unk_ce13a0_S1* p3 =
                    reinterpret_cast<Unk_ce13a0_S1*>(reinterpret_cast<u8*>(p2) - 0x80);
                u64 v0 = p3->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p3) + 0x20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p4 = self->field_80;
        self->field_88 = p0;
        self->field_98->vf3(p4, self->field_90 - reinterpret_cast<u64>(p4), 0x10);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    new (self) Unk_239a418;
    Unk_ce13a0_S3* p5 = self->field_58;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_ce13a0_S4*>(&p5->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
