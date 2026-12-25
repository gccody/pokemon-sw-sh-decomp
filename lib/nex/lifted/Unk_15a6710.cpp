// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>

struct Unk_1634590;
struct Unk_1634590_arg1;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_15a6710_Self {
    u64 _0[0x2];
    u8 field_10[0x18];
    u8 field_28[0x28];
    u8 field_50[0x28];
    u8 field_78[0x28];
    u8 field_a0[0x28];
    u16 field_c8;
    u8 field_ca;
    u8 _cb[0x1];
    u32 field_cc;
    u16 field_d0;
    u8 _d2[0x2e];
    u16 field_100;
    u8 _102[0x2];
    u32 field_104;
    u8 field_108[0x28];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_ca, 0xca);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15a6710_Self, field_130, 0x130);
struct Unk_15a6710_Local58 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_15a6710_Local58, field_8, 0x8);
struct Unk_2410b88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2410b88() {}
};
void Unk_15a6b50(void*, u64, void*);
void Unk_15bb6c0(nn::nex::String*, const char*);
void Unk_1634590_set(Unk_1634590*, const Unk_1634590_arg1*);

// 0x71015a6710
void Unk_15a6710(void* a0) {
    Unk_15a6710_Self* self = static_cast<Unk_15a6710_Self*>(a0);
    Unk_15a6b50(self->field_10, 6, Unk_Temporary(nn::nex::String("")));
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_28), "");
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_50), "");
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_78), "");
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_a0), "");
    self->field_c8 = 0x101;
    self->field_ca = 1;
    self->field_100 = 0x101;
    self->field_cc = 0;
    self->field_d0 = 1;
    self->field_104 = 0;
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_108), "");
    Unk_15a6710_Local58 l0;
    new (&l0) Unk_2410b88;
    l0.field_8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0x14ffffffff;
    Unk_1634590_set(reinterpret_cast<Unk_1634590*>(self->field_130), reinterpret_cast<const Unk_1634590_arg1*>(&l0));
}
