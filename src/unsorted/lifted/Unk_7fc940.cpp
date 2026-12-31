// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_7fc940_Self {
    void* field_0;
    void* field_8;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 _14[0x1];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_7fc940_Self, field_15, 0x15);
void* Unk_7ed5e0(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
bool Unk_7ef2b0_call(void*);
extern "C" float sqrtf(float);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f8c20(void*, u64);
extern const u8 Unk_1b145e0[] __attribute__((visibility("hidden")));

// 0x71007fc940
u8 Unk_7fc940(void* a0) {
    Unk_7fc940_Self* self = static_cast<Unk_7fc940_Self*>(a0);
    void* r0 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_0))),
                          0);
    u32 v0;
    if (r0 == nullptr || self->field_10 == 0 || Unk_7ef2b0_call(r0)) {
        v0 = 0;
    } else {
        f32 r1 = sqrtf(static_cast<f32>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x11)));
        f32 r2 = sqrtf(r1);
        v0 = static_cast<u32>(r2 * 1e+02f);
    }
    void* r3 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_0))),
                          1);
    u32 v1;
    if (r3 == nullptr || self->field_11 == 0 || Unk_7ef2b0_call(r3)) {
        v1 = 0;
    } else {
        f32 r4 = sqrtf(static_cast<f32>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 0x11)));
        f32 r5 = sqrtf(r4);
        v1 = static_cast<u32>(r5 * 1e+02f);
    }
    void* r6 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_0))),
                          2);
    u32 v2;
    if (r6 == nullptr || self->field_12 == 0 || Unk_7ef2b0_call(r6)) {
        v2 = 0;
    } else {
        f32 r7 = sqrtf(static_cast<f32>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(r6), 0x11)));
        f32 r8 = sqrtf(r7);
        v2 = static_cast<u32>(r8 * 1e+02f);
    }
    void* r9 = Unk_7ed5e0(static_cast<Unk_7ecc90_Con*>(
                              Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_0))),
                          3);
    u32 v3;
    if (r9 != nullptr) {
        if (self->field_13 == 0 || Unk_7ef2b0_call(r9)) {
            v3 = 0;
        } else {
            f32 r10 = sqrtf(static_cast<f32>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(r9), 0x11)));
            f32 r11 = sqrtf(r10);
            v3 = static_cast<u32>(r11 * 1e+02f);
        }
    } else {
        v3 = 0;
    }
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    if (self->field_15 != 0) {
        v4 = v0 != 0;
        v5 = v1 != 0;
        v6 = v2 != 0;
        v7 = v3 != 0;
    } else {
        v4 = v0;
        v5 = v1;
        v6 = v2;
        v7 = v3;
    }
    u32 v8 = v5 + v4;
    u32 v9 = v6 + v8;
    u32 v10 = v7 + v9;
    u32 r12 = Unk_7f8c20(self->field_8, static_cast<u64>(v10));
    u64 v11;
    if (v4 > r12) {
        v11 = 0;
    } else {
        if (v8 > r12) {
            v11 = 1;
        } else {
            if (v9 > r12) {
                v11 = 2;
            } else {
                if (v10 <= r12) {
                    return 0;
                }
                v11 = 3;
            }
        }
    }
    return Unk_1b145e0[v11];
}
