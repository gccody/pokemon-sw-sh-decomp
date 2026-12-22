// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787a90;
struct Unk_1789c10_MemoryPool;
struct Unk_178e4c0;
struct Unk_178fda0;
struct Unk_246a438_Base {
    virtual ~Unk_246a438_Base();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_246a438_Base();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_246a438_Base, field_8, 0x8);
struct Unk_246a438 : Unk_246a438_Base {
    ~Unk_246a438();
    Unk_246a438();
    u32 field_10;
    u8 _14[0x78];
    u32 field_8c;
    u8 field_90[0x20];
    u8 field_b0[0x20];
    u8 field_d0[0x20];
    u8 field_f0[0x20];
    u8 field_110[0x20];
    u8 field_130[0x20];
    u8 field_150[0x120];
    u8 field_270[0x48];
    u8 field_2b8[0x48];
    u8 field_300[0x48];
    u8 field_348[0x48];
    u8 field_390[0x78];
    u64 field_408;
    u64 field_410;
};
PKMN_OFFSET_ASSERT(Unk_246a438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246a438, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_246a438, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_246a438, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_246a438, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_246a438, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_246a438, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_246a438, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_246a438, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_246a438, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_246a438, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_246a438, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_246a438, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_246a438, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_246a438, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_246a438, field_410, 0x410);
void Unk_178fda0_set(Unk_178fda0*);
void Unk_1789be0(Unk_1789c10_MemoryPool*);
void Unk_1787a90_set(Unk_1787a90*);
void Unk_178e4c0_set(Unk_178e4c0*);
inline Unk_246a438_Base::Unk_246a438_Base() {
    field_8 = 0;
}

// 0x710177ab00
Unk_246a438::Unk_246a438() : Unk_246a438_Base() {
    field_10 = 0;
    field_8c = 0;
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_90));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_b0));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_d0));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_f0));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_110));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_130));
    Unk_1789be0(reinterpret_cast<Unk_1789c10_MemoryPool*>(field_150));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(field_270));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(field_2b8));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(field_300));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(field_348));
    Unk_178e4c0_set(reinterpret_cast<Unk_178e4c0*>(field_390));
    field_408 = static_cast<u64>(-1);
    field_410 = 0;
}
