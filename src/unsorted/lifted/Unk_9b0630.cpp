// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8158;
struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
struct Unk_9b0a80_Self {
    u64 _0[0x95];
    void* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9b0a80_Self, field_4a8, 0x4a8);
struct Unk_9b0a90_Self {
    u64 _0[0x95];
    void* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9b0a90_Self, field_4a8, 0x4a8);
struct Unk_9b0aa0_Self {
    u64 _0[0x95];
    void* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9b0aa0_Self, field_4a8, 0x4a8);
class Unk_970170_Self;
void Unk_970170(Unk_970170_Self*);
void Unk_7941a0(Unk_23a8158*, u64);
void Unk_793f30(Unk_23a8158*, const Unk_5cfaf0_Name*, const Unk_5cfaf0_Name*);
void Unk_793fb0(Unk_23a8158*, u64, f32, u32);

// 0x71009b0630
void Unk_9b0630(void* a0) {
    Unk_970170(reinterpret_cast<Unk_970170_Self*>(a0));
}

// 0x71009b0a80
void Unk_9b0a80(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1) {
    Unk_9b0a80_Self* self = reinterpret_cast<Unk_9b0a80_Self*>(a0);
    Unk_7941a0(static_cast<Unk_23a8158*>(self->field_4a8), reinterpret_cast<u64>(&a1));
}

// 0x71009b0a90
void Unk_9b0a90(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1, const Unk_5cfaf0_Name& a2) {
    Unk_9b0a90_Self* self = reinterpret_cast<Unk_9b0a90_Self*>(a0);
    Unk_793f30(static_cast<Unk_23a8158*>(self->field_4a8), &a1, &a2);
}

// 0x71009b0aa0
void Unk_9b0aa0(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1, f32 a2, s32 a3) {
    Unk_9b0aa0_Self* self = reinterpret_cast<Unk_9b0aa0_Self*>(a0);
    Unk_793fb0(static_cast<Unk_23a8158*>(self->field_4a8), reinterpret_cast<u64>(&a1), a2, a3);
}
