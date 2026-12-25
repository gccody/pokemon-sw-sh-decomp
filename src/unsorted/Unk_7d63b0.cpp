// Scope: common
#include <types.h>
struct Unk_7cac80;
struct Unk_7ee6b0;
struct Unk_7fe2d0;
struct Unk_800a30;
struct Unk_800bf0;
struct Unk_7d63b0_Arg1 {
    bool field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_7d63b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d63b0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_7d63b0_Arg1, field_2, 0x2);
struct Unk_7d63b0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x22e];
    u8 field_2a6;
    u8 _2a7[0x10];
    u8 field_2b7;
};
PKMN_OFFSET_ASSERT(Unk_7d63b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d63b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d63b0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d63b0_Self, field_2b7, 0x2b7);
u8 Unk_7cac80_call(const Unk_7cac80*, u8);
void* Unk_800990(void*, u8);
void* Unk_7fe2d0_getField188(const Unk_7fe2d0*);
u32 Unk_800c00(const Unk_800a30*);
u8 Unk_800bf0_getField38(const Unk_800bf0*);
u32 Unk_800ba0(const Unk_800a30*, u32);
bool Unk_804060(void*, void*, u32);
bool Unk_7f31a0(const Unk_7ee6b0*);

// 0x71007d63b0
void Unk_7d63b0(void* a0, void* a1, void* a2) {
    Unk_7d63b0_Self* self = static_cast<Unk_7d63b0_Self*>(a0);
    Unk_7d63b0_Arg1* p1_ = static_cast<Unk_7d63b0_Arg1*>(a1);
    u8 r0 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(self->field_58), self->field_2a6);
    const Unk_800a30* r1 = static_cast<const Unk_800a30*>(
        Unk_800990(Unk_7fe2d0_getField188(static_cast<const Unk_7fe2d0*>(self->field_70)), r0));
    u32 r2 = Unk_800c00(r1);
    s32 r3 = Unk_800bf0_getField38(reinterpret_cast<const Unk_800bf0*>(r1));
    u32 r4 = Unk_800ba0(r1, self->field_2a6);
    u32 r5 = Unk_800ba0(r1, r2);
    s32 v1 = static_cast<s32>(r4 + r3 - r5) % r3;
    if (r4 == r5) {
        v1 = 0;
    }
    p1_->field_0 = Unk_804060(self->field_58, self->field_70, self->field_2a6) &&
                   self->field_2b7 == 0 && Unk_7f31a0(static_cast<const Unk_7ee6b0*>(a2));
    p1_->field_2 = r3;
    p1_->field_1 = r3 - v1;
}
