// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9b82e0_Self_530_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b82e0_Self_530;
struct Unk_9b82e0_Self {
    u64 _0[0xa6];
    Unk_9b82e0_Self_530* field_530;
    u8 _538[0x11bc];
    u32 field_16f4;
    u8 _16f8[0x1];
    u8 field_16f9;
};
PKMN_OFFSET_ASSERT(Unk_9b82e0_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_9b82e0_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b82e0_Self, field_16f9, 0x16f9);
struct Unk_9b82e0_Self_530 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_9b82e0_Self_530, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9b82e0_Self_530, field_60, 0x60);
void Unk_9530b0(void*, u32, u32);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

// 0x71009b82e0
bool Unk_9b82e0(void* a0) {
    Unk_9b82e0_Self* self = static_cast<Unk_9b82e0_Self*>(a0);
    if (Unk_27d6bc0 != 0xcd5) {
        Unk_27d6bc0 = 0xcd5;
    }
    if (self->field_16f9 != 0) {
        u32 v0 = self->field_16f4;
        if (v0 == 0) {
            Unk_9530b0(self, 0, 0);
            ++self->field_16f4;
            return false;
        }
        if (v0 != 1) {
            return false;
        }
        Unk_9b82e0_Self_530* p0 = self->field_530;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9b82e0_Self_530_48*>(&p0->field_48)->vf2();
            u32 v1 = p0->field_60;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_9b82e0_Self_530_48*>(&p0->field_48)->vf3();
            }
            if (v1 != 0) {
                return false;
            }
            self->field_16f9 = 0;
            return true;
        }
        u32 v2 = p0->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9b82e0_Self_530_48*>(&p0->field_48)->vf3();
        }
        if (v2 != 0) {
            return false;
        }
        self->field_16f9 = 0;
        return true;
    }
    Unk_9530b0(self, 0, 0);
    return true;
}
