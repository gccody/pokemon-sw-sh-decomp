// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7c58b0;
struct Unk_7ecc90_Con;
struct Unk_7f0b70;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_7d6ac0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_7d6ac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d6ac0_Self, field_70, 0x70);
u32 Unk_7c58b0_get(const Unk_7c58b0*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
u32 Unk_7cac40(const Unk_7c2d80_Main*, u8);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef2b0_call(void*);
bool Unk_7f0b70_check(const Unk_7f0b70*);

#include <algorithm>
// 0x71007d6ac0
bool Unk_7d6ac0(void* a0) {
    Unk_7d6ac0_Self* self = static_cast<Unk_7d6ac0_Self*>(a0);
    if (Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_58)) == 0) {
        void* r0 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                                  static_cast<const Unk_7fe1d0*>(self->field_70))),
                              1);
        u32 v0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r0));
        u32 r1 = Unk_7cac40(static_cast<const Unk_7c2d80_Main*>(self->field_58), 1);
        u32 n = r1 > v0 ? v0 : r1;
        u32 i = 0;
        u32 count = 0;
        u32 found = 0;
        for (; i < n; ++i) {
            void* p = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r0), i);
            if (p != nullptr && !Unk_7ef2b0_call(p)) {
                ++count;
                if (Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(p))) {
                    found = 1;
                }
            }
        }
        if (count == 1 && found) {
            return true;
        }
    }
    return false;
}
