// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1733e70;
namespace nn { namespace pia { namespace local { struct LocalSessionInfo; } } }
struct nn::pia::local::LocalSessionInfo {
    void vf10();
    u64 _0[0x93];
    u8 field_498[0xb8];
    u8 field_550[0xb8];
    u8 field_608[0xb8];
    u8 field_6c0[0xb8];
    u8 field_778[0xb8];
    u8 field_830[0xb8];
    u8 field_8e8[0xb8];
    u8 field_9a0[0xb8];
    u8 field_a58[0x8];
    u64 field_a60;
    u32 field_a68;
    u8 field_a6c[0x168];
    u32 field_bd4;
    u16 field_bd8;
    bool field_bda;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_498, 0x498);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_550, 0x550);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_608, 0x608);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_778, 0x778);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_830, 0x830);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_a58, 0xa58);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_a6c, 0xa6c);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_bd4, 0xbd4);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalSessionInfo, field_bda, 0xbda);
struct Unk_1686510_Self {
    u32 _0[0x29b];
    u8 field_a6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1686510_Self, field_a6c, 0xa6c);
void Unk_1733e70_set(Unk_1733e70*, u32);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1733e40(u64);

// 0x7101686410
void Unk_1686410(void* a0) {
    static_cast<nn::pia::local::LocalSessionInfo*>(a0)->vf10();
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_498), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_550), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_608), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_6c0), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_778), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_830), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_8e8), 0);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_9a0), 0);
    memset(static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_a58, 0, 6);
    void* p0 = static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_a6c;
    static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_a60 = 0;
    static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_a68 = 0;
    memset(p0, 0, 0x168);
    static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_bd4 = 0;
    static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_bd8 = 0;
    static_cast<nn::pia::local::LocalSessionInfo*>(a0)->field_bda = false;
}

// 0x7101686510
nn::pia::Unk_165e060 Unk_1686510(void* a0, void* a1, u32 a2) {
    Unk_1686510_Self* self = static_cast<Unk_1686510_Self*>(a0);
    if (a1 != nullptr) {
        memcpy(a1, reinterpret_cast<const void*>(self->field_a6c), static_cast<u64>(a2));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101686940
void Unk_1686940(void* a0) {
    Unk_1733e40(reinterpret_cast<u64>(a0));
    operator delete(a0);
}
