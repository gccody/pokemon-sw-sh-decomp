// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_7ca1c0;
struct Unk_7ee6b0;
struct Unk_7f2520;
struct Unk_7f2550;
struct Unk_7fc430_Party;
struct Unk_850560;
struct Unk_7d44c0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x2e0];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_7d44c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d44c0_Self, field_340, 0x340);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
bool Unk_7ef2b0_call(void*);
void Unk_850560_clearField0(Unk_850560*);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void Unk_850570(void*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u16 Unk_7f89e0(const u64*);
u8 Unk_7f2550_getField34a(const Unk_7f2550*);
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
void Unk_8503a0(void*, u8, u32, u8, u32, u32);

// 0x71007d44c0
bool Unk_7d44c0(void* a0, void* a1, void* a2) {
    Unk_7d44c0_Self* self = static_cast<Unk_7d44c0_Self*>(a0);
    bool r0 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x800);
    if (!r0 || Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))) != 1) {
        u32 r1 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58));
        if (r1 == 2 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(self->field_340))) {
            return false;
        }
        if (Unk_7ef2b0_call(a1)) {
            if (a2 != nullptr) {
                Unk_850560_clearField0(static_cast<Unk_850560*>(a2));
            }
        } else {
            if (Unk_7f05a0(static_cast<const Unk_7ee6b0*>(a1), 0xc)) {
                if (a2 != nullptr) {
                    Unk_850570(a2, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
                }
            } else {
                if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x1a)) {
                    u64 l0;
                    l0 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(a1), 0x1a);
                    u16 r2 = Unk_7f89e0(reinterpret_cast<const u64*>(&l0));
                    u8 r3 = Unk_7f2550_getField34a(static_cast<const Unk_7f2550*>(a1));
                    u8 r4 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
                    if (a2 == nullptr) {
                        return true;
                    }
                    Unk_8503a0(a2, r4, r2, r3, 0, 0);
                } else {
                    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x1b)) {
                        return false;
                    }
                    u32 r5 = Unk_7f2520_getField34c(static_cast<const Unk_7f2520*>(a1));
                    u8 r6 = Unk_7f2550_getField34a(static_cast<const Unk_7f2550*>(a1));
                    u8 r7 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
                    if (a2 == nullptr) {
                        return true;
                    }
                    Unk_8503a0(a2, r7, r5, r6, 0, 0);
                }
            }
        }
        return true;
    }
    if (a2 != nullptr) {
        Unk_850560_clearField0(static_cast<Unk_850560*>(a2));
    }
    return true;
}
