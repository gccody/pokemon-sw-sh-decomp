// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7c4c70;
struct Unk_7ca1c0;
struct Unk_7cdac0_Self;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_7df730_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x22e];
    u8 field_2a6;
};
PKMN_OFFSET_ASSERT(Unk_7df730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7df730_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7df730_Self, field_2a6, 0x2a6);
void* Unk_7ecc90(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7cc1b0(void*, void*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u8 Unk_7c4c70_get(const Unk_7c4c70*);
u32 Unk_7d3c30(void*);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);

// 0x71007df730
u32 Unk_7df730(Unk_7cdac0_Self* a0, u32 a1, u32 a2, u8* a3) {
    Unk_7df730_Self* self = reinterpret_cast<Unk_7df730_Self*>(a0);
    bool* p3_ = reinterpret_cast<bool*>(a3);
    u8 v0 = self->field_2a6;
    if (v0 == static_cast<u8>(a1)) {
        *p3_ = false;
        void* p0 = self->field_70;
        void* r0 = Unk_7ecc90(
            static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p0))),
            static_cast<u8>(a2));
        void* p1 = self->field_58;
        if (Unk_7cc1b0(p1, r0) <= 0xdb) {
            void* p2 = self->field_58;
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(p2)) != 0) {
                return 0x1c;
            }
            void* p3 = self->field_58;
            if (Unk_7c4c70_get(static_cast<const Unk_7c4c70*>(p3)) != 0) {
                return 0x1c;
            }
            u32 r1 = Unk_7d3c30(self);
            if (r1 > 0x4a) {
                return 0x1f;
            }
            if (r1 > 0x32) {
                return 0x1e;
            }
            if (r1 > 0x19) {
                return 0x1d;
            }
            return r1 != 0 ? 0x1c : 0x1b;
        }
        return 0x105;
    }
    *p3_ = true;
    void* p4 = self->field_58;
    return !Unk_7ca170(static_cast<const Unk_7c2d80_Main*>(p4), static_cast<u8>(a1)) ? 0x21 : 0x20;
}
