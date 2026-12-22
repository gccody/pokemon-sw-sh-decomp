// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3e4760_Object;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_3e8340_Self {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x24];
    u8 field_64;
};
PKMN_OFFSET_ASSERT(Unk_3e8340_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e8340_Self, field_64, 0x64);
struct Unk_3f3250_Self_d8;
struct Unk_3f3250_Self {
    u64 _0[0x1b];
    Unk_3f3250_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_3f3250_Self, field_d8, 0xd8);
struct Unk_3f3250_Self_d8_8;
struct Unk_3f3250_Self_d8 {
    u64 _0[0x1];
    Unk_3f3250_Self_d8_8* field_8;
    u8 _10[0x7c];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_3f3250_Self_d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f3250_Self_d8, field_8c, 0x8c);
struct Unk_3f3250_Self_d8_8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u8 field_54;
};
PKMN_OFFSET_ASSERT(Unk_3f3250_Self_d8_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3f3250_Self_d8_8, field_54, 0x54);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
void Unk_3e85b0(void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
Unk_3f3250_Self_d8* Unk_3e59b0(Unk_3e4760_Object*);

// 0x71003e8340
void Unk_3e8340(void* a0) {
    Unk_3e8340_Self* self = static_cast<Unk_3e8340_Self*>(a0);
    if (self->field_64 != 0) {
        void* p0 = Unk_24bbbd8;
        u64 v0 = self->field_38;
        Unk_397bc0_Result* r0 = Unk_397bc0(p0, v0 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v0);
        if (r0 != nullptr) {
            u32 v1 = r0->field_50 - 1;
            r0->field_50 = v1;
            if (v1 == 0) {
                u32 v2 = Unk_237e820;
                r0->vf0();
                Unk_3047c0(v2, r0);
            }
            u32 v3 = r0->field_50 - 1;
            r0->field_50 = v3;
            if (v3 == 0) {
                u32 v4 = Unk_237e820;
                r0->vf0();
                Unk_3047c0(v4, r0);
            }
            self->field_64 = 0;
        }
    }
    Unk_3e85b0(self);
}

// 0x71003f3250
u32 Unk_3f3250(void* a0, u64 a1) {
    Unk_3f3250_Self* self = static_cast<Unk_3f3250_Self*>(a0);
    Unk_3f3250_Self_d8* p0 = self->field_d8;
    if (p0 != nullptr) {
        Unk_3f3250_Self_d8_8* p1 = p0->field_8;
        if (p1->field_48 == a1 && p1->field_54 != 0) {
            return 1;
        }
        --p0->field_8c;
        self->field_d8 = nullptr;
    }
    if (a1 == static_cast<u64>(-1)) {
        return 1;
    }
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, a1);
    if (r0 == nullptr) {
        return 2;
    }
    Unk_3f3250_Self_d8* r1 = Unk_3e59b0(reinterpret_cast<Unk_3e4760_Object*>(r0));
    self->field_d8 = r1;
    if (r1 != nullptr) {
        ++r1->field_8c;
        u32 v0 = r0->field_50 - 1;
        r0->field_50 = v0;
        if (v0 != 0) {
            return 1;
        }
        u32 v1 = Unk_237e820;
        r0->vf0();
        Unk_3047c0(v1, r0);
        return 1;
    }
    u32 v2 = r0->field_50 - 1;
    r0->field_50 = v2;
    if (v2 != 0) {
        return 2;
    }
    u32 v3 = Unk_237e820;
    r0->vf0();
    Unk_3047c0(v3, r0);
    return 2;
}
