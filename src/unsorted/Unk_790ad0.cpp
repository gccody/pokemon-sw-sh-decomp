// Scope: common
// One step of a view shown once the fade is over; when it's done with, the
// screen fades out. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <types.h>

struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
extern u64 Unk_24ba638;
extern u8 Unk_1f07b30;
bool Unk_c44310(u64, u32);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);

struct Unk_790ad0_View {
    u8 _0[0x5e0];
    bool field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_790ad0_View, field_5e0, 0x5e0);

struct Unk_790ad0_Self {
    u8 _0[0x78];
    Unk_790ad0_View* field_78;
    u8 _80[0x8];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_790ad0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_790ad0_Self, field_88, 0x88);

// 0x7100790ad0
bool Unk_790ad0(void* a0) {
    Unk_790ad0_Self* self = static_cast<Unk_790ad0_Self*>(a0);
    switch (self->field_88) {
        case 0:
            if (!Unk_c44310(Unk_24ba638, 0))
                break;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
            Unk_e80580(reinterpret_cast<u64>(self->field_78), true, true);
            self->field_88 = 1;
        case 1:
            if (!self->field_78->field_5e0)
                break;
            {
                const float32x4_t color = {0.0f, 0.0f, 0.0f, 255.0f};
                Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&Unk_1f07b30),
                           reinterpret_cast<u64>(&color), 2, false, true);
            }
            self->field_88 = 2;
        case 2:
            if (Unk_c44310(Unk_24ba638, 0))
                return true;
            break;
    }
    return false;
}
