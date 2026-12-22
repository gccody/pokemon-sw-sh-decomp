// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_397bc0_Result_38;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x30];
    Unk_397bc0_Result_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_3e4580_Self {
    u64 field_0;
    void* field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3e4580_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e4580_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e4580_Self, field_10, 0x10);
struct Unk_3e4d30_Self {
    u64 field_0;
    u32 field_8;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3e4d30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e4d30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e4d30_Self, field_c, 0xc);
struct Unk_397bc0_Result_38 {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void* Unk_3e5580(void*);
u64 Unk_3e5720(void*, void*);
u64 Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
extern u32 Unk_2385820;
u64 Unk_3e5e80(void*, u64, u32);
u64 Unk_398880(void*, void*, void*, u32);

// 0x71003e4580
u64 Unk_3e4580(void* a0) {
    Unk_3e4580_Self* self = static_cast<Unk_3e4580_Self*>(a0);
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, self->field_0);
    u64 v2;
    if (r0 != nullptr) {
        void* r1 = Unk_3e5580(r0);
        u64 v0;
        if (r1 != nullptr) {
            u64 r2 = Unk_3e5720(r1, &self->field_8);
            v0 = r2;
        } else {
            v0 = 0;
        }
        u32 v1 = r0->field_50 - 1;
        r0->field_50 = v1;
        if (v1 != 0) {
            v2 = v0;
        } else {
            u32 v3 = Unk_237e820;
            r0->vf0();
            u64 r3 = Unk_3047c0(v3, r0);
            v2 = r3;
        }
    } else {
        v2 = 0;
    }
    void* p0 = self->field_8;
    u64 v4;
    if (p0 != nullptr && self->field_10 != 0) {
        u64 r4 = Unk_3047c0(Unk_2385820, p0);
        self->field_10 = 0;
        v4 = r4;
    } else {
        v4 = v2;
    }
    self->field_8 = nullptr;
    return v4;
}

// 0x71003e4d30
u64 Unk_3e4d30(void* a0) {
    Unk_3e4d30_Self* self = static_cast<Unk_3e4d30_Self*>(a0);
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, self->field_0);
    if (r0 == nullptr) {
        return 0;
    }
    void* p0;
    if (r0->field_40 < 6) {
        p0 = nullptr;
    } else {
        void* p1 = r0->field_38->field_28;
        p0 = p1;
    }
    u64 v0;
    if (p0 != nullptr) {
        u64 r1 = Unk_3e5e80(p0, reinterpret_cast<u64>(self->field_c), static_cast<u64>(self->field_8));
        v0 = r1;
    } else {
        u64 r2 = Unk_398880(Unk_24bbbd8, r0, self->field_c, static_cast<u64>(self->field_8));
        v0 = r2;
    }
    u32 v1 = r0->field_50 - 1;
    r0->field_50 = v1;
    if (v1 != 0) {
        return v0;
    }
    u32 v2 = Unk_237e820;
    r0->vf0();
    return Unk_3047c0(v2, r0);
}
