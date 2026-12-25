// Scope: common
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_23a2c98.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    bool Unk_1652f60() const;
    void operator=(const nn::pia::Unk_1652c70&);
    nn::pia::Unk_165e060 Unk_1652de0(u32*) const;
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
    void Unk_1652fe0(Unk_23a2c98*) const;
    u64 _0[0x4];
    u32 field_20;
    u32 field_24;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_24, 0x24);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_28, 0x28);
struct Unk_1671e20_Local200 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1671e20_Local200, field_0, 0x0);
struct Unk_1671e20_Local120 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1671e20_Local120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1671e20_Local120, field_8, 0x8);
struct Unk_1671e20_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    u8 field_70[0x20];
    u32 field_90;
    u8 _94[0x4];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1671e20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1671e20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1671e20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1671e20_Self, field_98, 0x98);
bool Unk_1652f90(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1652d90(void*, u64, u64);
extern u8 Unk_1f40910 __attribute__((visibility("hidden")));

// 0x7101671e20
nn::pia::Unk_165e060 Unk_1671e20(void* a0, void* a1) {
    Unk_1671e20_Self* self = static_cast<Unk_1671e20_Self*>(a0);
    if (static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652f60()) {
        *reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50) = *static_cast<nn::pia::Unk_1652c70*>(a1);
        u32 v1;
        if (Unk_1652f90(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50))) {
            {
                Unk_1671e20_Local120 l0;
                l0.field_0 = 0;
                l0.field_8 = 0;
                memcpy(&l0, reinterpret_cast<const void*>(&Unk_1f40910), 0x10);
                Unk_1652d90(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_70), l0.field_0, l0.field_8);
            }
            u32 v0 = static_cast<nn::pia::Unk_1652c70*>(a1)->field_24;
            v1 = v0;
        } else {
            Unk_1671e20_Local200 l1;
            l1.field_0 = 0;
            {
                nn::pia::Unk_165e060 l2 = reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50)->Unk_1652de0(reinterpret_cast<u32*>(&l1));
            }
            u32 v2 = l1.field_0 | ~static_cast<nn::pia::Unk_1652c70*>(a1)->field_20;
            nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_70);
            l1.field_0 = v2;
            p0->Unk_1652d50(v2);
            v1 = static_cast<u32>(-1);
        }
        self->field_90 = v1;
        self->field_98 = static_cast<nn::pia::Unk_1652c70*>(a1)->field_28;
        {
            nn::pia::common::FixedString<48> l3;
            nn::pia::common::FixedString<48> l4;
            reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l3));
            reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_70)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l4));
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
