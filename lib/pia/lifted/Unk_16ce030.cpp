// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct nn::pia::transport::StationLocation {
    void operator=(const nn::pia::transport::StationLocation&);
};
struct Unk_16ce030_Self {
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
    virtual nn::pia::Unk_165e060 vf12(u64, void*, u64);
    u8 _8[0x600];
    u8 field_608[0xb0];
    u8 field_6b8[0x20];
    u8 field_6d8[0x20];
    u8 field_6f8[0x80];
    u8 field_778[0x80];
    bool field_7f8;
};
PKMN_OFFSET_ASSERT(Unk_16ce030_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_16ce030_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_16ce030_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_16ce030_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_16ce030_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_16ce030_Self, field_7f8, 0x7f8);
struct nn::pia::Unk_1652c70 {
    void operator=(const nn::pia::Unk_1652c70&);
    Unk_1652c70(const nn::pia::Unk_1652c70&);
    ~Unk_1652c70();
    Unk_1652c70() {}
    u64 _0[0x3];
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
bool Unk_1653890(const Unk_1653890_arg0*);
nn::pia::Unk_165e060 Unk_16cba50(void*, void*, u64, u64);

// 0x71016ce030
nn::pia::Unk_165e060 Unk_16ce030(void* a0, u64 a1, u64 a2, u64 a3, void* a4, void* a5, u64 a6, void* a7, u64 a8, bool a9) {
    Unk_16ce030_Self* self = static_cast<Unk_16ce030_Self*>(a0);
    if (reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_608)->Unk_16559c0()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    bool v0 = a9;
    *reinterpret_cast<nn::pia::transport::StationLocation*>(self->field_6f8) = *static_cast<nn::pia::transport::StationLocation*>(a7);
    *reinterpret_cast<nn::pia::transport::StationLocation*>(self->field_778) = *reinterpret_cast<nn::pia::transport::StationLocation*>(a8);
    self->field_7f8 = v0;
    bool r0 = Unk_1653890(static_cast<const Unk_1653890_arg0*>(a4));
    if (!r0 || !Unk_1653890(static_cast<const Unk_1653890_arg0*>(a5))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    *reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_6b8) = *static_cast<nn::pia::Unk_1652c70*>(a4);
    *reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_6d8) = *static_cast<nn::pia::Unk_1652c70*>(a5);
    nn::pia::Unk_1652c70 l0(*static_cast<nn::pia::Unk_1652c70*>(a4));
    l0.field_18 = 0x8236;
    nn::pia::Unk_165e060 l1(self->vf12(a3, &l0, a6));
    if (l1.m_Value == 0) {
        *(&l1) = Unk_16cba50(reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_608), reinterpret_cast<void*>(a1), a2, reinterpret_cast<u64>(self));
        if (l1.m_Value != 0) {
            return l1;
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return l1;
}
