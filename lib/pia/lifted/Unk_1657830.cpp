// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace pead { struct Heap; }
struct Unk_2456f28;
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580b0_init();
    u64 field_0;
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    u64 field_18;
    u64 field_20;
    u8 _28[0x4];
    u32 field_2c;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u8 field_40[0x20];
    Unk_2456f28* field_60;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_14, 0x14);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_60, 0x60);
struct nn::pia::Unk_1655c60 {
    Unk_1655c60(s32);
};
struct Unk_2456f28 {
    Unk_2456f28(u32, u64);
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
void Unk_1654a20();

// 0x7101657830
void Unk_1657830(void* a0, u32 a1) {
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_8 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_0 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->Unk_16580b0_init();
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_14 = static_cast<u32>(-1);
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18);
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_18 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_20 = 0;
    p0->Unk_16580b0_init();
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c = static_cast<u32>(-1);
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_30 = 0;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_38 = 0;
    new (reinterpret_cast<nn::pia::Unk_1655c60*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_40)) nn::pia::Unk_1655c60(6);
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_14 = 0x18;
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_2c = 0x18;
    void* r0 = operator new(0x188, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_2456f28(a1, reinterpret_cast<u64>(reinterpret_cast<nn::pia::Unk_1655c60*>(static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_40)));
    }
    static_cast<nn::pia::common::Unk_16580b0*>(a0)->field_60 = static_cast<Unk_2456f28*>(r0);
    Unk_1654a20();
}
