// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15bbc10;
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16e94b0_Self {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x58];
    u32 field_138;
    u8 _13c[0x4];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e94b0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16e94b0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16e94b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e94b0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e94b0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16e94b0_Self, field_2c0, 0x2c0);
struct Unk_16e94b0_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16e94b0_Local58, field_0, 0x0);
struct Unk_16ef440_S0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    nn::pia::common::Unk_16580b0* field_20;
    u8 _28[0x620];
};
PKMN_OFFSET_ASSERT(Unk_16ef440_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef440_S0, field_20, 0x20);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_16ef440_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16ef440_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef440_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16ef440_Self, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16ef440_Self, field_12e8, 0x12e8);
struct nn::pia::common::Unk_16c1200 {
    u64 Unk_16c18d0(u64);
};
struct Unk_16f0000_Self_2d8;
struct Unk_16f0000_Self {
    u64 _0[0x5b];
    Unk_16f0000_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16f0000_Self, field_2d8, 0x2d8);
struct Unk_16f0000_Self_2d8 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8, field_12e8, 0x12e8);
struct Unk_16f0000_Self_2d8_10_10 {
    u64 _0[0x1];
    Unk_16f0000_Self_2d8_10_10* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8_10_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8_10_10, field_18, 0x18);
struct Unk_16f0000_Self_2d8_10 {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_16f0000_Self_2d8_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16f0000_Self_2d8_10, field_10, 0x10);
struct Unk_245db20 {
    virtual ~Unk_245db20();
    virtual void vf2();
    Unk_245db20();
    bool field_8;
    u8 _9[0x7];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18[0x8];
    nn::pia::common::Unk_16580b0* field_20;
    u8 _28[0x8];
    u8 field_30[0x14];
    s32 field_44;
    u8 _48[0x610];
    u32 field_658;
    u8 _65c[0x4];
    u8 field_660[0x8];
    nn::pia::common::Unk_16580b0* field_668;
    u8 _670[0x8];
    u8 field_678[0x14];
    s32 field_68c;
    u8 _690[0x610];
    u32 field_ca0;
    u8 _ca4[0x4];
    u8 field_ca8[0x8];
    nn::pia::common::Unk_16580b0* field_cb0;
    u8 _cb8[0x8];
    u8 field_cc0[0x14];
    s32 field_cd4;
    u8 _cd8[0x610];
    u32 field_12e8;
    u8 _12ec[0x4];
    u8 field_12f0[0x8];
    nn::pia::common::Unk_16580b0* field_12f8;
    u8 _1300[0x8];
    u8 field_1308[0x14];
    s32 field_131c;
    u8 _1320[0x610];
    u64 field_1930;
};
PKMN_OFFSET_ASSERT(Unk_245db20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245db20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245db20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245db20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245db20, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245db20, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_245db20, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_245db20, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_245db20, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_245db20, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_245db20, field_68c, 0x68c);
PKMN_OFFSET_ASSERT(Unk_245db20, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_245db20, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_245db20, field_cb0, 0xcb0);
PKMN_OFFSET_ASSERT(Unk_245db20, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_245db20, field_cd4, 0xcd4);
PKMN_OFFSET_ASSERT(Unk_245db20, field_12e8, 0x12e8);
PKMN_OFFSET_ASSERT(Unk_245db20, field_12f0, 0x12f0);
PKMN_OFFSET_ASSERT(Unk_245db20, field_12f8, 0x12f8);
PKMN_OFFSET_ASSERT(Unk_245db20, field_1308, 0x1308);
PKMN_OFFSET_ASSERT(Unk_245db20, field_131c, 0x131c);
PKMN_OFFSET_ASSERT(Unk_245db20, field_1930, 0x1930);
void Unk_15a7310(void*);
void Unk_15c9c60(void*);
u64 Unk_15b8cf0(const Unk_15bbc10*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
extern void* Unk_27fb2d8;
void Unk_16ee2b0(void*);

// 0x71016e94b0
bool Unk_16e94b0(void* a0) {
    Unk_16e94b0_Self* self = static_cast<Unk_16e94b0_Self*>(a0);
    u64 l1;
    Unk_16e94b0_Local58 l0;
    u32 v0;
    void* p0;
    u32 v1;
    label0:;
    v0 = self->field_154;
    p0 = self->field_140;
    if (v0 == 3) {
        label1:;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
        v1 = l0.field_0;
        switch (v1) {
        case 0x8001000a:
            label2:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label3:;
            return true;
        case 0x800300cb:
            label4:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5f>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label5:;
            return true;
        case 0x800300cc:
            label6:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c60>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label7:;
            return true;
        case 0x800300cf:
            label8:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label9:;
            return true;
        case 0x80010004:
            label10:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label11:;
            return true;
        case 0x800300d2:
            label12:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label13:;
            return true;
        case 0x800300e2:
            label14:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label15:;
            return true;
        case 0x80050001:
            label16:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label17:;
            return true;
        case 0x80680015:
            label18:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label19:;
            return true;
        case 0x80680016:
            label20:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label21:;
            return true;
        case 0x80680017:
            label22:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label23:;
            return true;
        case 0x80680018:
            label24:;
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label25:;
            return true;
        default: {
            label26:;
            l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
            nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
            nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
            (&l2)->Unk_165fb10(*&l3);
            self->field_2c0->Unk_1655220(l2);
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            self->field_138 = 0;
            self->field_2c0 = nullptr;
            label27:;
            return true;
        }
        }
    }
    label28:;
    if (v0 != 2) {
        label29:;
        label30:;
        return false;
    }
    label31:;
    self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    self->field_2c0 = nullptr;
    Unk_15a7310(self->field_d8);
    Unk_15c9c60(p0);
    self->field_138 = 0;
    label32:;
    return true;
}

// 0x71016ef440
nn::pia::Unk_165e060 Unk_16ef440(void* a0, u32 a1) {
    Unk_16ef440_Self* self = static_cast<Unk_16ef440_Self*>(a0);
    u32 v0 = self->field_10;
    if (v0 != a1) {
        if (self->field_658 != a1) {
            s32 v1 = v0 == 0 || self->field_658 != 0 ? (v0 == 0 ? 0 : 4) : 1;
            u32 v2 = self->field_ca0;
            if (v2 != a1) {
                s32 v3 = v2 == 0 && v1 == 4 ? 2 : v1;
                u32 v4 = self->field_12e8;
                if (v4 != a1) {
                    s32 v5 = v4 == 0 && v3 == 4 ? 3 : v3;
                    if (v5 == 4) {
                        return nn::pia::Unk_165e060Value<0x4c0d>();
                    }
                    Unk_16ef440_S0* p0 = &reinterpret_cast<Unk_16ef440_S0*>(self)[static_cast<u32>(v5)];
                    p0->field_10 = a1;
                    nn::pia::common::Unk_16580b0* p1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(reinterpret_cast<u8*>(p0) + 0x18);
                    nn::pia::common::Unk_16580b0* p2 = p0->field_20;
                    if (p2 != p1) {
                        void* p3 = reinterpret_cast<Unk_Stride<0x648>*>(self) + static_cast<u32>(v5);
                        nn::pia::common::Unk_16580b0* p4 = p2;
                        do {
                            nn::pia::common::Unk_16580b0* p5 = p4->field_8;
                            p4->field_0 = 0;
                            p4->field_8 = nullptr;
                            reinterpret_cast<nn::pia::common::Unk_16580b0*>(static_cast<u8*>(p3) + 0x30)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<u8*>(p3) + 0x30), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(*reinterpret_cast<s32*>(static_cast<u8*>(p3) + 0x44) + reinterpret_cast<u64>(p4)));
                            p4 = p5;
                        } while (p4 != p1);
                    }
                    p1->Unk_16580b0_init();
                    return nn::pia::Unk_165e060Value<0>();
                }
            }
        }
    }
    return nn::pia::Unk_165e060Value<0x10c0f>();
}

// 0x71016f0000
bool Unk_16f0000(void* a0, u32 a1) {
    Unk_16f0000_Self* self = static_cast<Unk_16f0000_Self*>(a0);
    Unk_16f0000_Self_2d8* p0 = self->field_2d8;
    Unk_16f0000_Self_2d8_10* p1;
    if (p0 != nullptr) {
        u32 v0 = p0->field_10;
        if (v0 != a1) {
            if (p0->field_658 == a1) {
                p1 = reinterpret_cast<Unk_16f0000_Self_2d8_10*>(&p0->field_658);
            } else {
                u32 v1 = p0->field_ca0;
                if (v1 == a1) {
                    p1 = reinterpret_cast<Unk_16f0000_Self_2d8_10*>(&p0->field_ca0);
                } else {
                    p1 = p0->field_12e8 == a1 ? reinterpret_cast<Unk_16f0000_Self_2d8_10*>(&p0->field_12e8) : nullptr;
                }
            }
        } else {
            p1 = reinterpret_cast<Unk_16f0000_Self_2d8_10*>(&p0->field_10);
        }
    } else {
        p1 = nullptr;
    }
    nn::pia::common::Unk_16c1200* r0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
    Unk_16f0000_Self_2d8_10_10* p2 = reinterpret_cast<Unk_16f0000_Self_2d8_10_10*>(p1->field_8);
    Unk_16f0000_Self_2d8_10_10* p3 = p1->field_10;
    Unk_16f0000_Self_2d8_10_10* p4 = p3;
    while (p4 != p2) {
        u64 v2 = p4->field_10;
        u64 v3 = p4->field_18;
        if (v2 == v3 && r0->Unk_16c18d0(v2) == 0) {
            return false;
        }
        Unk_16f0000_Self_2d8_10_10* p5 = p4->field_8;
        p4 = p5;
    }
    return true;
}

// 0x71016f00e0
Unk_245db20::Unk_245db20() {
    field_8 = false;
    Unk_16ee2b0(&field_10);
    Unk_16ee2b0(&field_658);
    Unk_16ee2b0(&field_ca0);
    Unk_16ee2b0(&field_12e8);
    nn::pia::common::Unk_16580b0* p0 = field_20;
    field_1930 = 0;
    field_10 = 0;
    nn::pia::common::Unk_16580b0* p1 = p0;
    while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_18)) {
        nn::pia::common::Unk_16580b0* p2 = p1->field_8;
        p1->field_0 = 0;
        p1->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_30)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_30)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_44 + reinterpret_cast<u64>(p1)));
        p1 = p2;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_18)->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p3 = field_668;
    field_658 = 0;
    nn::pia::common::Unk_16580b0* p4 = p3;
    while (p4 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_660)) {
        nn::pia::common::Unk_16580b0* p5 = p4->field_8;
        p4->field_0 = 0;
        p4->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_678)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_678)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_68c + reinterpret_cast<u64>(p4)));
        p4 = p5;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_660)->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p6 = field_cb0;
    field_ca0 = 0;
    nn::pia::common::Unk_16580b0* p7 = p6;
    while (p7 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_ca8)) {
        nn::pia::common::Unk_16580b0* p8 = p7->field_8;
        p7->field_0 = 0;
        p7->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_cc0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_cc0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_cd4 + reinterpret_cast<u64>(p7)));
        p7 = p8;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_ca8)->Unk_16580b0_init();
    nn::pia::common::Unk_16580b0* p9 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_12f0);
    nn::pia::common::Unk_16580b0* p10 = field_12f8;
    field_12e8 = 0;
    nn::pia::common::Unk_16580b0* p11 = p10;
    while (p11 != p9) {
        nn::pia::common::Unk_16580b0* p12 = p11->field_8;
        p11->field_0 = 0;
        p11->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_1308)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_1308)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_131c + reinterpret_cast<u64>(p11)));
        p11 = p12;
    }
    p9->Unk_16580b0_init();
    field_1930 = 0;
}
