// Scope: common
#include <types.h>
#include <pia/common/Unk_23a2c98.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_23a2c98;
namespace nn { namespace pia { struct Unk_165fb30; } }
struct Unk_173d040_Self_8;
struct Unk_2460778 {
    nn::pia::Unk_165e060 vf7(u64);
    u64 _0[0x1];
    Unk_173d040_Self_8* field_8;
    u8 _10[0x20];
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2460778, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2460778, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2460778, field_40, 0x40);
struct Unk_173d040_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
    virtual u8 vf7(u64);
};
struct nn::pia::Unk_165fb30 {
    void Unk_165fdf0(Unk_23a2c98*) const;
};

// 0x710173d040
nn::pia::Unk_165e060 Unk_2460778::vf7(u64 a0) {
    if (field_30 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    u64 r0 = field_8->vf6();
    field_30 = r0;
    if (r0 != 0) {
        u8 r1 = field_8->vf7(a0);
        field_38 = r1;
        if (r1 == 0xfd) {
            nn::pia::common::FixedString<48> l0;
            reinterpret_cast<nn::pia::Unk_165fb30*>(a0)->Unk_165fdf0(&l0);
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        field_40 = 0;
        return nn::pia::Unk_165e060Value<0>();
    }
    nn::pia::common::FixedString<48> l0;
    reinterpret_cast<nn::pia::Unk_165fb30*>(a0)->Unk_165fdf0(&l0);
    return nn::pia::Unk_165e060Value<0x10c07>();
}
