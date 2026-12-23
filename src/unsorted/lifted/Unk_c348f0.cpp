// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_98 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_98, field_8, 0x8);
struct Unk_c348f0_Self {
    u64 _0[0x26];
    u8 field_130[0x8];
    u64 field_138;
    u64 field_140;
    u8 field_148[0x8];
    u64 field_150;
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c348f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c348f0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_c348f0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c348f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c348f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c348f0_Self, field_158, 0x158);
struct Unk_c348f0_Local38_0;
struct Unk_c348f0_Local38 {
    Unk_c348f0_Local38() {}
    Unk_c348f0_Local38(const Unk_c348f0_Local38&);
    Unk_c348f0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c348f0_Local38, field_0, 0x0);
struct Unk_c348f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_24ba5a8_Data_0_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_c348f0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c348f0_Local38_0, field_48, 0x48);
Unk_c348f0_Local38 Unk_c350d0(void*, u32);
void Unk_b482b0(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c348f0
void Unk_c348f0(void* a0) {
    Unk_c348f0_Self* self = static_cast<Unk_c348f0_Self*>(a0);
    Unk_24ba5a8_Data_0_98* p0 = Unk_24ba5a8->field_98;
    u64 v0 = p0->field_0;
    u64 v1 = p0->field_8;
    u64 v2 = v1 ^ v0;
    p0->field_8 = v2 >> 27 | v2 << 37;
    u32 v3 = static_cast<u32>(v1) + static_cast<u32>(v0);
    p0->field_0 = v2 ^ (v0 >> 40 | v0 << 24) ^ v2 << 0x10;
    self->field_138 = static_cast<u64>(v3);
    self->field_140 = 0x82a2b175229d6a5b;
    self->field_150 = static_cast<u64>(v3);
    self->field_158 = 0x82a2b175229d6a5b;
    void* p1 = self->field_130;
    void* p2 = self->field_148;
    {
        Unk_c348f0_Local38 l0 = Unk_c350d0(self, 1);
        Unk_c348f0_Local38_0* p3 = l0.field_0;
        Unk_b482b0(p3, reinterpret_cast<u64>(p1));
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c348f0_Local38_0_48*>(&p3->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_c348f0_Local38 l1 = Unk_c350d0(self, 2);
    Unk_c348f0_Local38_0* p4 = l1.field_0;
    Unk_b482b0(p4, reinterpret_cast<u64>(p2));
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c348f0_Local38_0_48*>(&p4->field_48)->vf3();
    l1.field_0 = nullptr;
}
