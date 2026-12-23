// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7caa10;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_7d6b90_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_7d6b90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d6b90_Self, field_70, 0x70);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u32 Unk_7c58b0_get(const Unk_7c58b0*);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
bool Unk_7d6ac0(void*);
void* Unk_7d6d40(void*);
u8 Unk_7caa10_get(const Unk_7caa10*);
u8 Unk_7eef50(void*, u32);
void Unk_8aabb0(void*, u32, u32);

// 0x71007d6b90
bool Unk_7d6b90(void* a0, void* a1, u64, u8 a3) {
    Unk_7d6b90_Self* self = static_cast<Unk_7d6b90_Self*>(a0);
    u32 v0 = a3;
    bool r0 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x4000);
    u32 v1;
    if (r0 || Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x400) ||
        Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x800) ||
        Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x1000) ||
        Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x80000)) {
        Unk_8aabb0(a1, 1, 0x1db);
    } else {
        if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) == 2) {
            Unk_8aabb0(a1, 1, 0x1d8);
        } else {
            if (static_cast<bool>(static_cast<u8>(v0))) {
                Unk_8aabb0(a1, 1, 0x4f);
            } else {
                if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 8)) {
                    Unk_8aabb0(a1, 1, 0x4e);
                } else {
                    u32 r1 = Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_58));
                    if (r1 == 0 &&
                        Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) ==
                            1 &&
                        Unk_Flag<0, 0xff>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                            Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                           static_cast<const Unk_7fe1d0*>(self->field_70))),
                                       1)))) >= 2) {
                        Unk_8aabb0(a1, 1, 0x4d);
                    } else {
                        if (Unk_7d6ac0(self)) {
                            Unk_8aabb0(a1, 1, 0x50);
                        } else {
                            if (Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_58)) !=
                                0) {
                                return true;
                            }
                            void* r2 = Unk_7d6d40(self);
                            if (r2 == nullptr) {
                                return true;
                            }
                            u8 r3 = Unk_7caa10_get(static_cast<const Unk_7caa10*>(self->field_58));
                            if (Unk_7eef50(r2, 0x11) <= r3) {
                                return true;
                            }
                            Unk_8aabb0(a1, 1, 0x1fb);
                        }
                    }
                }
            }
        }
    }
    return false;
}
