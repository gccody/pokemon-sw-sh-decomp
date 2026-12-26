// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1749d90;
struct Unk_1749da0;
struct Unk_1749db0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace nex { struct NatProbeData; } } }
struct nn::pia::nex::NatProbeData {
    NatProbeData();
    nn::pia::Unk_165e060 vf2(u8*, u32*, u32) const;
    u64 _0[0x1];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeData, field_18, 0x18);
struct Unk_16d18c0_Localb0;
struct nn::pia::Unk_1749cf0 {
    Unk_16d18c0_Localb0 Unk_1749cf0_get() const;
};
struct Unk_16d18c0_Localb0 {
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16d18c0_Localb0, field_8, 0x8);
struct Unk_16d18c0_Self {
    u64 _0[0x9];
    u8 field_48[0x1778];
    u8 field_17c0;
    u8 _17c1[0x7];
    u32 field_17c8;
};
PKMN_OFFSET_ASSERT(Unk_16d18c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16d18c0_Self, field_17c0, 0x17c0);
PKMN_OFFSET_ASSERT(Unk_16d18c0_Self, field_17c8, 0x17c8);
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
u32 Unk_1749da0_get(const Unk_1749da0*);
u32 Unk_1749d90_get(const Unk_1749d90*);
s8 Unk_1749db0_get(const Unk_1749db0*);
bool Unk_1653a70(void*);
nn::pia::Unk_165e060 Unk_16d1f00(void*, u64, void*, u32, bool, u8);

// A time, passed by value (it isn't trivially copied, as its place on the stack shows).
struct Unk_16cd1a0_Time {
    explicit Unk_16cd1a0_Time(u64 time) : field_0(time) {}
    Unk_16cd1a0_Time(const Unk_16cd1a0_Time& other) : field_0(other.field_0) {}
    u64 field_0;
};

// 0x71016d18c0
void Unk_16d18c0(void* a0, u8 a1, void* a2, Unk_16cd1a0_Time a3, u32 a4) {
    Unk_16d18c0_Self* self = static_cast<Unk_16d18c0_Self*>(a0);
    nn::pia::nex::NatProbeData l0;
    l0.field_8 = Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(self->field_48));
    l0.field_18 = Unk_1749d90_get(reinterpret_cast<const Unk_1749d90*>(self->field_48));
    l0.field_c = a1;
    l0.field_10 = a3.field_0;
    u32 l2[0x5];
    u32 l3;
    nn::pia::Unk_165e060 l1 = (&l0)->nn::pia::nex::NatProbeData::vf2(reinterpret_cast<u8*>(l2), &l3, 0x14);
    if (l1.m_Value != 0) {
        return;
    }
    Unk_16d18c0_Localb0 l4 = static_cast<nn::pia::Unk_1749cf0*>(a2)->Unk_1749cf0_get();
    u32 v0 = Unk_1749db0_get(static_cast<const Unk_1749db0*>(a2));
    if (static_cast<s32>(v0) >= 0 && !Unk_1653a70(reinterpret_cast<nn::pia::Unk_1652c70*>(l4.field_8))) {
        *(&l1) = Unk_16d1f00(self, reinterpret_cast<u64>(&l4), l2, 0x14, true, static_cast<u8>(a4));
        u32 v1 = l1.m_Value;
        if (v1 == 0 && self->field_17c0 != 0 && self->field_17c8 == Unk_1749da0_get(static_cast<const Unk_1749da0*>(a2))) {
            self->field_17c0 = 0;
        }
    }
    new (&l4) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l4.field_8)->~Unk_1652c70();
}
