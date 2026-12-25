// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b5470;
struct Unk_16c6880;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    void Unk_16538d0();
};
struct Unk_16d4d00_Local38 {
    Unk_16d4d00_Local38() {}
    Unk_16d4d00_Local38(const Unk_16d4d00_Local38&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_16d4d00_Local38, field_0, 0x0);
struct Unk_16d4d00_Self_48 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x70];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16d4d00_Self_48, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_16d4d00_Self_48, field_88, 0x88);
struct Unk_27fb310_Data_0 {
    u64 _0[0x16];
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_b0, 0xb0);
struct Unk_16d4d00_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x10];
    Unk_16d4d00_Self_48* field_48;
    u64 field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d4d00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d4d00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16d4d00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16d4d00_Self, field_58, 0x58);
bool Unk_16c6880_get(const Unk_16c6880*);
void Unk_15c9c60(void*);
Unk_16d4d00_Local38 Unk_15bead0(u32);
namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca030(void* function, void* const& argument, bool last);
};
}  // namespace nex
}  // namespace nn
void Unk_16d4e00_update() __attribute__((visibility("hidden")));
void Unk_15c90e0(void*);
void Unk_15b5470_call(const Unk_15b5470*, void*, u64, u64, u64, u64, u64, u64);
extern Unk_27fb310_Data_0* Unk_27fb310;

// 0x71016d4d00
void Unk_16d4d00(void* a0) {
    Unk_16d4d00_Self* self = static_cast<Unk_16d4d00_Self*>(a0);
    Unk_27fb310_Data_0* p0 = Unk_27fb310;
    if (p0->field_b0 == 0) {
        return;
    }
    if (!Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(p0))) {
        return;
    }
    if (self->field_48->field_14 == 1) {
        return;
    }
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_58)->Unk_16538d0();
    Unk_15c9c60(self->field_48);
    Unk_16d4d00_Self_48* p1 = self->field_48;
    Unk_16d4d00_Local38 l0 = Unk_15bead0(0x2710);
    p1->field_88 = l0.field_0;
    Unk_16d4d00_Self_48* p2 = self->field_48;
    l0.field_0 = 0;
    reinterpret_cast<nn::nex::CallContext*>(p2)->Unk_15ca030(reinterpret_cast<void*>(&Unk_16d4e00_update), *reinterpret_cast<void* const*>(&l0), true);
    Unk_16d4d00_Self_48* p3 = self->field_48;
    u64 v0 = self->field_50;
    if (!Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310))) {
        return;
    }
    if (p3 == nullptr || v0 == 0) {
        return;
    }
    if (p3->field_14 == 1) {
        Unk_15c90e0(p3);
    }
    Unk_15c9c60(p3);
    Unk_15b5470_call(static_cast<const Unk_15b5470*>(self->field_30), p3, v0 + 0x40, v0 + 8, v0 + 0x10, v0 + 0x38, v0 + 0x3c, v0 + 0x44);
}
