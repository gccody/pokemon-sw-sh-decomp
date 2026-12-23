// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3e8730_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    void* field_18;
    bool field_20;
    u8 _21[0x27];
    u32 field_48;
    u32 field_4c;
    u8 _50[0x4];
    u32 field_54;
    u32 field_58;
    u8 _5c[0x4];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_60, 0x60);
struct Unk_3e8730_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    void* field_28;
    u8 _30[0x8];
    u32 field_38;
    bool field_3c;
};
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_3c, 0x3c);
void Unk_3047c0(s32, void*);
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3e8420(void*, bool, u64);
extern u32 Unk_2385820;

// 0x71003e8730
void Unk_3e8730(void* a0, void* a1, u64 a2) {
    Unk_3e8730_Self* self = static_cast<Unk_3e8730_Self*>(a0);
    Unk_3e8730_Arg1* p1_ = static_cast<Unk_3e8730_Arg1*>(a1);
    void* p0 = p1_->field_28;
    void* p1 = self->field_18;
    if (p1 != nullptr && self->field_20) {
        Unk_3047c0(Unk_2385820, p1);
        self->field_20 = false;
    }
    self->field_18 = p0;
    if (p0 != nullptr && !self->field_20) {
        u64 r0 = strlen(static_cast<const char*>(p0));
        if (static_cast<u32>(r0) != 0) {
            u32 v0 = static_cast<u32>(r0) + 1;
            void* r1 = Unk_3045e0(Unk_2385820, static_cast<u64>(v0));
            self->field_18 = r1;
            if (r1 != nullptr) {
                memcpy(r1, static_cast<const void*>(p0), static_cast<u64>(v0));
                self->field_20 = true;
            }
        } else {
            self->field_18 = nullptr;
        }
    }
    self->field_48 = p1_->field_18;
    self->field_4c = p1_->field_1c;
    self->field_54 = p1_->field_20;
    self->field_58 = p1_->field_24;
    self->field_0 = p1_->field_c;
    self->field_4 = p1_->field_10;
    self->field_8 = p1_->field_14;
    self->field_c = p1_->field_0;
    self->field_10 = p1_->field_4;
    self->field_14 = p1_->field_8;
    self->field_60 = p1_->field_38;
    Unk_3e8420(self, p1_->field_3c, a2);
}
