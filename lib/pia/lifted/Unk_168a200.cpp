// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1653890_arg0;
struct Unk_1749f30;
struct Unk_1749f40;
struct Unk_1749f50;
struct Unk_1749fc0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::Unk_1652c70 {
    Unk_1652c70(const nn::pia::Unk_1652c70&);
    ~Unk_1652c70();
    Unk_1652c70() {}
    u64 _0[0x4];
};
struct nn::pia::transport::StationLocation {
    StationLocation();
    void Unk_1749960(const nn::pia::transport::StationLocation&);
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_168a200_Self_18;
struct Unk_168a200_Self {
    u64 _0[0x3];
    Unk_168a200_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168a200_Self, field_18, 0x18);
struct Unk_168a200_Self_18 {
    u64 _0[0x58];
    u8 field_2c0[0x1438];
    u32 field_16f8;
    u32 field_16fc;
    u64 field_1700;
};
PKMN_OFFSET_ASSERT(Unk_168a200_Self_18, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_168a200_Self_18, field_16f8, 0x16f8);
PKMN_OFFSET_ASSERT(Unk_168a200_Self_18, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_168a200_Self_18, field_1700, 0x1700);
struct nn::pia::Unk_1749cf0 {
    void Unk_1749f10(const nn::pia::Unk_1652c70&);
};
bool Unk_1653890(const Unk_1653890_arg0*);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
void Unk_1749f40_set(Unk_1749f40*, u32);
void Unk_1749f50_set(Unk_1749f50*, u32);
void Unk_1749f30_set(Unk_1749f30*, u64);

// 0x710168a200
nn::pia::Unk_165e060 Unk_168a200(void* a0, void* a1) {
    Unk_168a200_Self* self = static_cast<Unk_168a200_Self*>(a0);
    Unk_168a200_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    nn::pia::Unk_1652c70 l0(*reinterpret_cast<nn::pia::Unk_1652c70*>(p0->field_2c0));
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&l0))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    nn::pia::transport::StationLocation l1;
    reinterpret_cast<nn::pia::Unk_1749cf0*>(&l1)->Unk_1749f10(l0);
    Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(&l1), true);
    Unk_1749f40_set(reinterpret_cast<Unk_1749f40*>(&l1), self->field_18->field_16f8);
    Unk_1749f50_set(reinterpret_cast<Unk_1749f50*>(&l1), self->field_18->field_16fc);
    Unk_1749f30_set(reinterpret_cast<Unk_1749f30*>(&l1), self->field_18->field_1700);
    static_cast<nn::pia::transport::StationLocation*>(a1)->Unk_1749960(l1);
    return nn::pia::Unk_165e060Value<0>();
}
