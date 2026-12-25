// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a8390;
struct Unk_1749d80;
struct Unk_1749da0;
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_16f31a0_Local60;
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    Unk_16f31a0_Local60 Unk_16c1a70(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_16f31a0_Local60 {
    Unk_16f31a0_Local60() {}
    Unk_16f31a0_Local60(const Unk_16f31a0_Local60&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16f31a0_Local60, field_0, 0x0);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x19];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_c8, 0xc8);
struct Unk_16f31a0_Self {
    u64 _0[0x10];
    u8 field_80[0x88];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f31a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16f31a0_Self, field_108, 0x108);
struct Unk_16f31a0_S0 {
    u64 _0[0x4];
};
void Unk_1655290(Unk_1655080*);
u32 Unk_1749da0_get(const Unk_1749da0*);
u64 Unk_1749d80_get(const Unk_1749d80*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16c8540(void*, void*, u32, u32);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
extern void* Unk_27fb2d8;
extern void* Unk_27fb310;

// 0x71016f31a0
void Unk_16f31a0(void* a0) {
    Unk_16f31a0_Self* self = static_cast<Unk_16f31a0_Self*>(a0);
    Unk_1655290(reinterpret_cast<Unk_1655080*>(self->field_108));
    reinterpret_cast<Unk_1655080*>(self->field_108)->Unk_1655110();
    if (Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(self->field_80)) == 0) {
        return;
    }
    u64 v0 = Unk_27fc2d8->field_c8;
    bool v1;
    if (v0 != 0) {
        u64 r0 = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(self->field_80));
        if (r0 != 0) {
            Unk_16f31a0_S0 l1;
            Unk_16f31a0_Local60 l0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c1a70(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), r0);
            if (l0.field_0 != 0) {
                v1 = true;
            } else {
                v1 = reinterpret_cast<u32 (*)(void*)>(v0)(&l1) != 1;
            }
        } else {
            v1 = true;
        }
    } else {
        v1 = true;
    }
    Unk_16c8540(Unk_27fb310, self->field_80, v1, 0);
}
