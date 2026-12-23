// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15bbc10;
struct Unk_16345b0;
struct Unk_1655190;
struct Unk_1713e00;
namespace nn { namespace nex { struct ProtocolCallContext; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_16eb360_Self_e8;
struct Unk_16eb360_Self_f8;
struct Unk_16eb360_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x80];
    void* field_e0;
    Unk_16eb360_Self_e8* field_e8;
    u8 _f0[0x8];
    Unk_16eb360_Self_f8* field_f8;
    u8 _100[0x40];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self, field_2c0, 0x2c0);
struct Unk_16eb360_Self_f8 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16eb360_Self_f8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16eb360_Self_f8, field_10, 0x10);
struct Unk_16eb360_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16eb9d0_Self_e8;
struct Unk_16eb9d0_Self_f8;
struct Unk_16eb9d0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x80];
    void* field_e0;
    Unk_16eb9d0_Self_e8* field_e8;
    u8 _f0[0x8];
    Unk_16eb9d0_Self_f8* field_f8;
    u8 _100[0x40];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self, field_2c0, 0x2c0);
struct Unk_16eb9d0_Self_f8 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self_f8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16eb9d0_Self_f8, field_10, 0x10);
struct Unk_16eb9d0_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16ec040_Self_e8;
struct Unk_16ec040_Self_f8;
struct Unk_16ec040_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x30];
    void* field_90;
    u8 _98[0x50];
    Unk_16ec040_Self_e8* field_e8;
    u8 _f0[0x8];
    Unk_16ec040_Self_f8* field_f8;
    u8 _100[0x40];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self, field_2c0, 0x2c0);
struct Unk_16ec040_Self_f8 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ec040_Self_f8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16ec040_Self_f8, field_10, 0x10);
struct Unk_16ec040_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_16ed950_S0 {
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
    virtual void* vf10();
    virtual void vf11(void*);
};
struct Unk_16ed950_Self_a0 {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_a0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_a0, field_10, 0x10);
struct Unk_16ed950_Local68 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ed950_Local68, field_8, 0x8);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16ed950_Self_98;
struct Unk_16ed950_Self {
    u64 _0[0x13];
    Unk_16ed950_Self_98* field_98;
    Unk_16ed950_Self_a0* field_a0;
    u8 _a8[0x98];
    u8 field_140[0x14];
    s32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
    u8 _2c8[0x10];
    u64 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self, field_2d8, 0x2d8);
struct Unk_16ed950_Self_98_0;
struct Unk_16ed950_Self_98_0_8 {
    Unk_16ed950_Self_98_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_98_0_8, field_0, 0x0);
struct Unk_16ed950_Self_98 {
    Unk_16ed950_Self_98_0* field_0;
    Unk_16ed950_Self_98* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_98, field_10, 0x10);
struct Unk_16ed950_Self_98_10 {
    virtual void vf0();
};
struct Unk_16ed950_Local68_ {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Local68_, field_0, 0x0);
struct Unk_16ed950_Self_98_0 {
    u64 _0[0x1];
    Unk_16ed950_Self_98_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ed950_Self_98_0, field_8, 0x8);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
bool Unk_15a02b0(void*, nn::nex::ProtocolCallContext*, u64, const Unk_16345b0&, void*);
void Unk_1655190_update(Unk_1655190*);
bool Unk_15a0040(void*, void*, bool, void*, void*);
bool Unk_15a0520(void*, nn::nex::ProtocolCallContext*, u64, const Unk_16345b0&, void*);
u64 Unk_15b8cf0(const Unk_15bbc10*);
void Unk_15c9c60(void*);
void Unk_15b9390(u64);
void Unk_15c90e0(void*);
void Unk_16dbaf0(void*, void*, void*);
void Unk_1713e00_set(Unk_1713e00*, u64);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016eb360
nn::pia::Unk_165e060 Unk_16eb360(void* a0, void* a1, u64 a2, u32 a3, u32 a4) {
    Unk_16eb360_Self* self = static_cast<Unk_16eb360_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p1 = self->field_140;
    Unk_16eb360_Self_f8* p0 = self->field_f8;
    self->field_2c0 = p1_;
    u32 v0 = a3;
    p0->field_c = v0;
    p0->field_10 = a4;
    bool r0 = Unk_15a02b0(self->field_58, static_cast<nn::nex::ProtocolCallContext*>(p1), a2, *reinterpret_cast<Unk_16345b0*>(p0), self->field_e0);
    if (r0) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        self->field_e8->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016eb9d0
nn::pia::Unk_165e060 Unk_16eb9d0(void* a0, void* a1, bool a2, u32 a3, u32 a4) {
    Unk_16eb9d0_Self* self = static_cast<Unk_16eb9d0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p1 = self->field_140;
    self->field_2c0 = p1_;
    Unk_16eb9d0_Self_f8* p0 = self->field_f8;
    u32 v0 = a2;
    p0->field_10 = a4;
    p0->field_c = a3;
    if (Unk_15a0040(self->field_58, p1, v0 != 0, p0, self->field_e0)) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        self->field_e8->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016ec040
nn::pia::Unk_165e060 Unk_16ec040(void* a0, void* a1, u64 a2, u32 a3, u32 a4) {
    Unk_16ec040_Self* self = static_cast<Unk_16ec040_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* p1 = self->field_140;
    Unk_16ec040_Self_f8* p0 = self->field_f8;
    self->field_2c0 = p1_;
    u32 v0 = a3;
    p0->field_c = v0;
    p0->field_10 = a4;
    bool r0 = Unk_15a0520(self->field_58, static_cast<nn::nex::ProtocolCallContext*>(p1), a2, *reinterpret_cast<Unk_16345b0*>(p0), self->field_90);
    if (r0) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        self->field_e8->vf8();
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016ed950
bool Unk_16ed950(void* a0) {
    Unk_16ed950_Self* self = static_cast<Unk_16ed950_Self*>(a0);
    void* p0 = self->field_140;
    if (self->field_154 == 1) {
        return false;
    }
    if (self->field_154 == 3) {
        u64 l1;
        Unk_16ed950_Local68_ l0;
        {
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
            u32 v0 = l0.field_0;
            switch (v0) {
            case 0x80030073:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                break;
            default: {
                l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
                nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
                nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
                (&l2)->Unk_165fb10(l3);
                self->field_2c0->Unk_1655220(l2);
                break;
            }
            }
        }
        self->field_2c0 = nullptr;
        Unk_15c9c60(p0);
        Unk_16ed950_Self_98* p1 = self->field_98;
        if (p1->field_10 != 0) {
            Unk_16ed950_Self_98_0* p2 = p1->field_0;
            Unk_16ed950_Self_98* p3 = Unk_Get(p1->field_8);
            Unk_16ed950_Self_98_0_8* p4 = p2->field_8;
            Unk_16ed950_Self_98_0* p5 = p3->field_0;
            p5->field_8 = p4;
            p2->field_8->field_0 = p5;
            p1->field_10 = 0;
            Unk_16ed950_Self_98* p6 = p3;
            while (p6 != p1) {
                Unk_16ed950_Self_98* p7 = p6->field_8;
                reinterpret_cast<Unk_16ed950_Self_98_10*>(&p6->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p6));
                p6 = p7;
            }
        }
    } else {
        if (self->field_154 == 2) {
            Unk_16ed950_Self_98* p15 = self->field_98->field_8;
            Unk_16ed950_Self_98* p16 = p15;
            while (self->field_98 != p16) {
                Unk_16ed950_Self_a0* p17 = self->field_a0;
                u16 v1 = p17->field_a;
                if (v1 == 0) {
                    break;
                }
                u16 v2 = p17->field_8;
                if (v2 >= v1) {
                    break;
                }
                Unk_16ed950_S0* p18 = reinterpret_cast<Unk_16ed950_S0*>(static_cast<u64*>(p17->field_10)[v2]);
                void* r0 = p18->vf10();
                ++p17->field_8;
                if (p18 == nullptr) {
                    break;
                }
                Unk_16dbaf0(r0, reinterpret_cast<Unk_16ed950_Self_98_10*>(&p16->field_10), p18);
                Unk_1713e00_set(reinterpret_cast<Unk_1713e00*>(p18), 0);
                {
                    Unk_16ed950_Local68 l4;
                    l4.field_0 = 0x800000000000;
                    l4.field_8 = 0;
                    p18->vf11(&l4);
                }
                Unk_16ed950_Self_98* p19 = p16->field_8;
                Unk_16ed950_Self_98* p20 = self->field_98;
                p16 = p19;
            }
            self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
            self->field_2c0 = nullptr;
            Unk_15c9c60(p0);
            Unk_16ed950_Self_98* p21 = self->field_98;
            if (p21->field_10 != 0) {
                Unk_16ed950_Self_98_0_8* p22 = p21->field_0->field_8;
                Unk_16ed950_Self_98_0* p23 = p21->field_0;
                Unk_16ed950_Self_98* p24 = p21->field_8;
                Unk_16ed950_Self_98_0* p25 = p24->field_0;
                p25->field_8 = p22;
                p23->field_8->field_0 = p25;
                p21->field_10 = 0;
                Unk_16ed950_Self_98* p26 = p24;
                while (p26 != p21) {
                    Unk_16ed950_Self_98* p27 = p26->field_8;
                    reinterpret_cast<Unk_16ed950_Self_98_10*>(&p26->field_10)->vf0();
                    Unk_15b9390(reinterpret_cast<u64>(p26));
                    p26 = p27;
                }
            }
        } else {
            if (Unk_27fa890->field_30 <= self->field_2d8) {
                return false;
            }
            Unk_15c90e0(p0);
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            self->field_2c0 = nullptr;
            Unk_15c9c60(p0);
            Unk_16ed950_Self_98* p8 = self->field_98;
            if (p8->field_10 != 0) {
                Unk_16ed950_Self_98_0* p9 = p8->field_0;
                Unk_16ed950_Self_98* p10 = p8->field_8;
                Unk_16ed950_Self_98_0_8* p11 = p9->field_8;
                Unk_16ed950_Self_98_0* p12 = p10->field_0;
                p12->field_8 = p11;
                p9->field_8->field_0 = p12;
                p8->field_10 = 0;
                Unk_16ed950_Self_98* p13 = p10;
                while (p13 != p8) {
                    Unk_16ed950_Self_98* p14 = p13->field_8;
                    reinterpret_cast<Unk_16ed950_Self_98_10*>(&p13->field_10)->vf0();
                    Unk_15b9390(reinterpret_cast<u64>(p13));
                    p13 = p14;
                }
            }
        }
    }
    return true;
}
