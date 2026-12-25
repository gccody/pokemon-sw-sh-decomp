// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787a90;
struct Unk_1789c10_MemoryPool;
struct Unk_178e4c0;
struct Unk_178fda0;
void Unk_178fdb0_update(u64);
void Unk_1789c00_update(u64);
void Unk_1787ab0_update(u64);
void Unk_178e4f0_update(void*);
// The objects that the class holds, with their destructors.
struct Unk_177ab00_Shader { u8 _0[0x20]; ~Unk_177ab00_Shader() { Unk_178fdb0_update(reinterpret_cast<u64>(this)); } };
struct Unk_177ab00_Pool { u8 _0[0x120]; ~Unk_177ab00_Pool() { Unk_1789c00_update(reinterpret_cast<u64>(this)); } };
struct Unk_177ab00_Buffer { u8 _0[0x48]; ~Unk_177ab00_Buffer() { Unk_1787ab0_update(reinterpret_cast<u64>(this)); } };
struct Unk_177ab00_Program { u8 _0[0x78]; ~Unk_177ab00_Program() { Unk_178e4f0_update(this); } };
struct Unk_177ab00_Shaders { Unk_177ab00_Shader field_0; Unk_177ab00_Shader field_20; Unk_177ab00_Shader field_40; Unk_177ab00_Shader field_60; Unk_177ab00_Shader field_80; Unk_177ab00_Shader field_a0; };
struct Unk_246a438_Base {
    virtual ~Unk_246a438_Base() {}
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
    Unk_177ab00_Shaders field_90;
    Unk_177ab00_Pool field_150;
    Unk_177ab00_Buffer field_270;
    Unk_177ab00_Buffer field_2b8;
    Unk_177ab00_Buffer field_300;
    Unk_177ab00_Buffer field_348;
    Unk_177ab00_Program field_390;
    u64 field_408;
    u64 field_410;
};
PKMN_OFFSET_ASSERT(Unk_246a438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246a438, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_246a438, field_90, 0x90);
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
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(&field_90.field_0));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(&field_90.field_20));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(&field_90.field_40));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(&field_90.field_60));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(&field_90.field_80));
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(&field_90.field_a0));
    Unk_1789be0(reinterpret_cast<Unk_1789c10_MemoryPool*>(&field_150));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(&field_270));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(&field_2b8));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(&field_300));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(&field_348));
    Unk_178e4c0_set(reinterpret_cast<Unk_178e4c0*>(&field_390));
    field_408 = static_cast<u64>(-1);
    field_410 = 0;
}

// 0x710177aba0
Unk_246a438::~Unk_246a438() {
}
