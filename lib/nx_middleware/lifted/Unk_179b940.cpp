// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_17874f0;
struct Unk_1787500_Info;
struct Unk_17883c0_State;
struct Unk_178fb70_Info;
struct Unk_1791080_Device;
struct Unk_179b940_Local80 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
    union { u16 field_4; struct { u16 field_4_0 : 3, : 13; }; };
    u8 _6[0x2];
    u8 field_8;
    u8 _9[0x1];
    u16 field_a;
    bool field_c;
    u8 _d[0xb];
    u8 field_18;
    u8 _19[0x1];
    u16 field_1a;
    bool field_1c;
    u8 _1d[0x23];
};
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_179b940_Local80, field_1c, 0x1c);
struct Unk_179b940_Self {
    u64 _0[0x6c];
    u8 field_360[0x1c];
    u8 field_37c[0x1c];
    u8 field_398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179b940_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_179b940_Self, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_179b940_Self, field_398, 0x398);
void Unk_1787500(Unk_1787500_Info*);
void Unk_17874f0_set(Unk_17874f0*);
void Unk_178fb70(Unk_17883c0_State*, const Unk_1791080_Device*, const Unk_178fb70_Info&);

// 0x710179b940
void Unk_179b940(u64 a0, void* a1) {
    Unk_179b940_Local80 l0;
    memset(&l0, 0, 0x40);
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
    l0.field_4_0 = 4;
    Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(&l0.field_8));
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0xb) = false;
    l0.field_8 = 6;
    Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(&l0.field_18));
    void* p0 = reinterpret_cast<Unk_179b940_Self*>(a0)->field_360;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0x1b) = false;
    l0.field_18 = 6;
    Unk_178fb70(static_cast<Unk_17883c0_State*>(p0), static_cast<const Unk_1791080_Device*>(a1), *reinterpret_cast<Unk_178fb70_Info*>(&l0));
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
    l0.field_4_0 = 4;
    l0.field_1 = 1;
    Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(&l0.field_8));
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0xb) = 0x102;
    Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(&l0.field_18));
    void* p1 = reinterpret_cast<Unk_179b940_Self*>(a0)->field_37c;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1b) = 0x102;
    Unk_178fb70(static_cast<Unk_17883c0_State*>(p1), static_cast<const Unk_1791080_Device*>(a1), *reinterpret_cast<Unk_178fb70_Info*>(&l0));
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
    l0.field_4_0 = 4;
    Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(&l0.field_8));
    l0.field_c = false;
    l0.field_a = 0x203;
    Unk_17874f0_set(reinterpret_cast<Unk_17874f0*>(&l0.field_18));
    void* p2 = reinterpret_cast<Unk_179b940_Self*>(a0)->field_398;
    l0.field_1a = 0x203;
    l0.field_1c = false;
    Unk_178fb70(static_cast<Unk_17883c0_State*>(p2), static_cast<const Unk_1791080_Device*>(a1), *reinterpret_cast<Unk_178fb70_Info*>(&l0));
}
