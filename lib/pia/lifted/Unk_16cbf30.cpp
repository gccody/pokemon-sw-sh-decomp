// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653860;
struct Unk_1653860_arg1;
struct Unk_1749d80;
struct Unk_1749da0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_16cbf30_Local30 {
    Unk_16cbf30_Local30() {}
    Unk_16cbf30_Local30(const Unk_16cbf30_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16cbf30_Local30, field_0, 0x0);
struct Unk_16cbf30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    void* field_68;
    u8 _70[0x20];
    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_16cbf30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16cbf30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16cbf30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16cbf30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16cbf30_Self, field_90, 0x90);
struct Unk_16cc2f0_Local58;
struct nn::pia::Unk_1749cf0 {
    Unk_16cc2f0_Local58 Unk_1749cf0_get() const;
};
struct Unk_16cc2f0_Local58 {
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16cc2f0_Local58, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct nn::pia::transport::StationLocation {
    void operator=(const nn::pia::transport::StationLocation&);
};
struct Unk_16d24c0_Self_188;
struct Unk_16d24c0_Self_1d8;
struct Unk_16d24c0_Self_228;
struct Unk_16d24c0_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
    Unk_16d24c0_Self_188* field_188;
    u8 _190[0x40];
    u8 field_1d0[0x8];
    Unk_16d24c0_Self_1d8* field_1d8;
    u8 _1e0[0x40];
    u8 field_220[0x8];
    Unk_16d24c0_Self_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self, field_228, 0x228);
struct Unk_16d24c0_Self_1d8 {
    u64 _0[0x1];
    Unk_16d24c0_Self_1d8* field_8;
    u8 _10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self_1d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self_1d8, field_18, 0x18);
struct Unk_16d24c0_Self_228 {
    u64 _0[0x1];
    Unk_16d24c0_Self_228* field_8;
    u8 _10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self_228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self_228, field_18, 0x18);
struct Unk_16d24c0_Self_188 {
    u64 _0[0x1];
    Unk_16d24c0_Self_188* field_8;
    u8 _10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self_188, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d24c0_Self_188, field_18, 0x18);
Unk_16cbf30_Local30 Unk_16cae20(void*);
void Unk_16cbc90(void*);
bool Unk_1653860_call(const Unk_1653860*, const Unk_1653860_arg1*);
u32 Unk_1749da0_get(const Unk_1749da0*);
u64 Unk_1749d80_get(const Unk_1749d80*);

// 0x71016cbf30
u32 Unk_16cbf30(void* a0) {
    Unk_16cbf30_Self* self = static_cast<Unk_16cbf30_Self*>(a0);
    Unk_16cbf30_Local30 l0 = Unk_16cae20(self->field_68);
    self->field_90 = l0.field_0 != 0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbc90));
    self->field_38 = 0;
    self->field_40 = "NatDetectionJob::StepComplete";
    return 6;
}

// 0x71016cc2f0
bool Unk_16cc2f0(void* a0, void* a1) {
    Unk_16cc2f0_Local58 l0 = static_cast<nn::pia::Unk_1749cf0*>(a0)->Unk_1749cf0_get();
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8);
    Unk_16cc2f0_Local58 l1 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
    bool v0;
    if (Unk_1653860_call(reinterpret_cast<const Unk_1653860*>(p0), reinterpret_cast<const Unk_1653860_arg1*>(reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)))) {
        u32 r0 = Unk_1749da0_get(static_cast<const Unk_1749da0*>(a0));
        v0 = r0 == Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1));
    } else {
        v0 = false;
    }
    new (&l1) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)->~Unk_1652c70();
    new (&l0) Unk_24570f8;
    p0->~Unk_1652c70();
    return v0;
}

// 0x71016d24c0
nn::pia::Unk_165e060 Unk_16d24c0(void* a0, u64 a1, void* a2) {
    Unk_16d24c0_Self* self = static_cast<Unk_16d24c0_Self*>(a0);
    if (a2 != nullptr) {
        Unk_16d24c0_Self_1d8* p0 = self->field_1d8;
        Unk_16d24c0_Self_1d8* p1 = reinterpret_cast<Unk_16d24c0_Self_1d8*>(self->field_1d0);
        Unk_16d24c0_Self_1d8* p2 = p0;
        void* p3;
        void* p4;
        for (;;) {
            if (p2 == p1) {
                break;
            }
            if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(p2->field_18)) == a1) {
                p3 = p2->field_18;
                p4 = p3;
                *static_cast<nn::pia::transport::StationLocation*>(a2) = *static_cast<nn::pia::transport::StationLocation*>(p4);
                return nn::pia::Unk_165e060Value<0>();
            }
            Unk_16d24c0_Self_1d8* p5 = p2->field_8;
            p2 = p5;
        }
        Unk_16d24c0_Self_228* p6 = self->field_228;
        Unk_16d24c0_Self_228* p7 = reinterpret_cast<Unk_16d24c0_Self_228*>(self->field_220);
        Unk_16d24c0_Self_228* p8 = p6;
        for (;;) {
            if (p8 == p7) {
                break;
            }
            if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(p8->field_18)) == a1) {
                p3 = p8->field_18;
                p4 = p3;
                *static_cast<nn::pia::transport::StationLocation*>(a2) = *static_cast<nn::pia::transport::StationLocation*>(p4);
                return nn::pia::Unk_165e060Value<0>();
            }
            Unk_16d24c0_Self_228* p9 = p8->field_8;
            p8 = p9;
        }
        Unk_16d24c0_Self_188* p10 = self->field_188;
        Unk_16d24c0_Self_188* p11 = reinterpret_cast<Unk_16d24c0_Self_188*>(self->field_180);
        Unk_16d24c0_Self_188* p12 = p10;
        for (;;) {
            if (p12 == p11) {
                return nn::pia::Unk_165e060Value<0x2c0a>();
            }
            if (Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(p12->field_18)) == a1) {
                break;
            }
            Unk_16d24c0_Self_188* p13 = p12->field_8;
            p12 = p13;
        }
        p4 = p12->field_18;
        *static_cast<nn::pia::transport::StationLocation*>(a2) = *static_cast<nn::pia::transport::StationLocation*>(p4);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
