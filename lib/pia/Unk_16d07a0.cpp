// Scope: common
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_1653890_arg0;
struct Unk_1749d90;
struct Unk_1749da0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace nex { struct NatProbeData; } } }
struct Unk_16d07a0_Local78;
struct nn::pia::Unk_1749cf0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const nn::pia::Unk_1653bb0_flags&);
    Unk_16d07a0_Local78 Unk_1749cf0_get() const;
};
struct Unk_16d07a0_Local78 {
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16d07a0_Local78, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct nn::pia::nex::NatProbeData {
    NatProbeData();
    nn::pia::Unk_165e060 vf2(u8*, u32*, u32) const;
    u64 _0[0x1];
    u32 field_8;
    u8 field_c;
    u8 _d[0xb];
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_18, 0x18);
struct Unk_16d07a0_Self {
    u64 _0[0x9];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d07a0_Self, field_48, 0x48);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
bool Unk_1653890(const Unk_1653890_arg0*);
u32 Unk_1749da0_get(const Unk_1749da0*);
u32 Unk_1749d90_get(const Unk_1749d90*);
nn::pia::Unk_165e060 Unk_16d1f00(void*, u64, void*, u32, bool, u8);

// 0x71016d07a0
void Unk_16d07a0(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_16d07a0_Self* self = static_cast<Unk_16d07a0_Self*>(a0);
    u32 l4;
    bool r0;
    {
        Unk_16d07a0_Local78 l0 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
        r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)));
        new (&l0) Unk_24570f8;
        reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)->~Unk_1652c70();
    }
    if (r0) {
        nn::pia::nex::NatProbeData l1;
        l1.field_8 = Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(self->field_48));
        l1.field_18 = Unk_1749d90_get(reinterpret_cast<const Unk_1749d90*>(self->field_48));
        l1.field_c = -1;
        u32 l3[0x5];
        nn::pia::Unk_165e060 l2 = (&l1)->nn::pia::nex::NatProbeData::vf2(reinterpret_cast<u8*>(l3), &l4, 0x14);
        if (l2.m_Value != 0) {
            return;
        }
        for (u32 v0 = 0; v0 < static_cast<u8>(a3); ++v0) {
            Unk_16d07a0_Local78 l5 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
            {
                nn::pia::Unk_165e060 l6 = Unk_16d1f00(self, reinterpret_cast<u64>(&l5), l3, 0x14, true, static_cast<u8>(a2));
            }
            new (&l5) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l5.field_8)->~Unk_1652c70();
        }
        return;
    }
    static_cast<nn::pia::Unk_1749cf0*>(a1)->vf4(nn::pia::Unk_1653bb0_flags(0x20000));
}
