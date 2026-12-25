// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7cb3f0;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_7d6960_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_7d6960_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d6960_Self, field_70, 0x70);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7cb3f0_call(const Unk_7cb3f0*, u32, u32);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);

// 0x71007d6960
bool Unk_7d6960(void* a0, void* a1, u32 a2, u32 a3, void* a4) {
    Unk_7d6960_Self* self = reinterpret_cast<Unk_7d6960_Self*>(a0);
    if (a2 != 0x2a4) {
        return false;
    }
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0xf)) {
        return false;
    }
    u32 t = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                       static_cast<Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    if (!Unk_7cb3f0_call(static_cast<const Unk_7cb3f0*>(self->field_58), t, a3)) {
        return false;
    }
    if (a4 != nullptr) {
        Unk_8aabb0(a4, 2, 0x4b4);
        Unk_8aabe0(a4, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
        Unk_8aabe0(a4, 0x2a4);
    }
    return true;
}
