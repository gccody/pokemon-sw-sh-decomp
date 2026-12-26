// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1655080;
struct Unk_16c9290_Entry;
struct Unk_1749da0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_16cc3a0_Local58;
struct nn::pia::Unk_1749cf0 {
    Unk_16cc3a0_Local58 Unk_1749cf0_get() const;
};
struct Unk_16cc3a0_Local58 {
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16cc3a0_Local58, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
    void operator=(const nn::pia::Unk_1652c70&);
    Unk_1652c70(const nn::pia::Unk_1652c70&);
    Unk_1652c70() {}
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_16ce5f0_Self {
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
    virtual nn::pia::Unk_165e060 vf12(Unk_16c9290_Entry*, const nn::pia::Unk_1652c70*, const nn::pia::Unk_1652c70*);
    u8 _8[0x600];
    u8 field_608[0xb0];
    u8 field_6b8[0x20];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ce5f0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_16ce5f0_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_16ce5f0_Self, field_6d8, 0x6d8);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
u32 Unk_1749da0_get(const Unk_1749da0*);
bool Unk_1653890(const Unk_1653890_arg0*);
nn::pia::Unk_165e060 Unk_16cba50(void*, void*, u64, u64);

// 0x71016cc3a0
bool Unk_16cc3a0(void* a0, void* a1) {
    Unk_16cc3a0_Local58 l0 = static_cast<nn::pia::Unk_1749cf0*>(a0)->Unk_1749cf0_get();
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8);
    Unk_16cc3a0_Local58 l1 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
    bool v0;
    if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(p0), reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)))) {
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

// 0x71016ce5f0
nn::pia::Unk_165e060 Unk_16ce5f0(void* a0, Unk_1655080* a1, Unk_1655080* a2, Unk_16c9290_Entry* a3, const nn::pia::Unk_1652c70& a4, const nn::pia::Unk_1652c70& a5, const nn::pia::Unk_1652c70& a6) {
    Unk_16ce5f0_Self* self = static_cast<Unk_16ce5f0_Self*>(a0);
    bool r0 = reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_608)->Unk_16559c0();
    if (!r0 && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&a4)) && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&a5))) {
        *reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_6b8) = a4;
        *reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_6d8) = a5;
        nn::pia::Unk_1652c70 l0(a4);
        l0.field_18 = 0x8236;
        nn::pia::Unk_165e060 l1 = self->vf12(a3, &l0, &a6);
        if (l1.m_Value == 0) {
            *(&l1) = Unk_16cba50(reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_608), a1, reinterpret_cast<u64>(a2), reinterpret_cast<u64>(self));
            if (l1.m_Value == 0) {
                return nn::pia::Unk_165e060Value<0>();
            }
        }
        return l1;
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
