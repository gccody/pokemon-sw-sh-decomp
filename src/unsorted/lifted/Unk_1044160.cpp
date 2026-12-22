// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a11f0;
struct Unk_1044160_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self_8, field_54, 0x54);
struct Unk_13a10f0 {
    void Unk_13a1150();
};
struct Unk_1044160_Self_0;
struct Unk_1044160_Self {
    Unk_1044160_Self_0* field_0;
    Unk_1044160_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1044160_Self, field_8, 0x8);
struct Unk_1044160_Self_0 {
    u64 _0[0x15];
    Unk_13a10f0* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1044160_Self_0, field_a8, 0xa8);
struct Unk_1044b60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self_8, field_54, 0x54);
struct Unk_1044b60_Self_0;
struct Unk_1044b60_Self {
    Unk_1044b60_Self_0* field_0;
    Unk_1044b60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1044b60_Self, field_8, 0x8);
struct Unk_1044b60_Self_0 {
    u64 _0[0x14];
    Unk_13a10f0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1044b60_Self_0, field_a0, 0xa0);
bool Unk_13a11f0_check(const Unk_13a11f0*);

// 0x7101044160
bool Unk_1044160(void* a0) {
    Unk_1044160_Self* self = static_cast<Unk_1044160_Self*>(a0);
    Unk_1044160_Self_8* p0 = self->field_8;
    bool v0;
    if (p0 != nullptr) {
        Unk_1044160_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_13a10f0* p2 = p1->field_a8;
            if (p2 == nullptr) {
                return false;
            }
            p2->Unk_13a1150();
            v0 = !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(p1->field_a8));
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7101044b60
bool Unk_1044b60(void* a0) {
    Unk_1044b60_Self* self = static_cast<Unk_1044b60_Self*>(a0);
    Unk_1044b60_Self_8* p0 = self->field_8;
    bool v0;
    if (p0 != nullptr) {
        Unk_1044b60_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_13a10f0* p2 = p1->field_a0;
            if (p2 == nullptr) {
                return false;
            }
            p2->Unk_13a1150();
            v0 = !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(p1->field_a0));
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}
