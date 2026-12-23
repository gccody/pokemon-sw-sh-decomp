// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_33ce00_T;
struct Unk_33ce70_Arg;
struct Unk_35f4e0_Item;
struct Unk_33faa0_Self {
    u32 _0[0xd];
    u16 field_34;
    u8 _36[0x2];
    u8 field_38[0x10];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_33faa0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_33faa0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33faa0_Self, field_48, 0x48);
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_33faa0_Arg1 {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33faa0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33faa0_Arg1, field_40, 0x40);
struct Unk_33fca0_Self {
    u32 _0[0xd];
    u16 field_34;
    u8 _36[0x2];
    u8 field_38[0x10];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_33fca0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_33fca0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33fca0_Self, field_48, 0x48);
struct Unk_33fca0_Arg1 {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33fca0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33fca0_Arg1, field_40, 0x40);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
u32 Unk_33d080(void*, u32, u64, u32);
void Unk_339cd0(void*, void*, u64, bool, u32);
void Unk_33d150(void*, u32, u64, u32);
void Unk_33b010(void*, u64, void*, bool, u32);
extern void* Unk_24bbbc0;
void Unk_33a0e0(void*, void*, u64, bool, u32);
void Unk_33bd80(void*, u64, void*, bool, u32);

// 0x710033faa0
u32 Unk_33faa0(Unk_33ce00_T* a0, Unk_33ce70_Arg* a1) {
    Unk_33faa0_Self* self = reinterpret_cast<Unk_33faa0_Self*>(a0);
    Unk_33faa0_Arg1* p1_ = reinterpret_cast<Unk_33faa0_Arg1*>(a1);
    u16 v0 = self->field_34;
    u64 v1 = p1_->field_40;
    switch (v0) {
    case 0x202:
    case 0x203: {
        Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r0 == nullptr) {
            break;
        }
        u32 r1 = Unk_33d080(self, 1, v1, p1_->field_38);
        Unk_339cd0(Unk_24bbbc0, r0, v1, (self->field_48 & 1) != 0, p1_->field_38);
        r0->vf3();
        return r1;
    }
    case 0x204:
    case 0x205:
        Unk_33d150(self, 1, v1, p1_->field_38);
        Unk_33b010(Unk_24bbbc0, v1, self->field_38, (self->field_48 & 1) != 0, p1_->field_38);
        break;
    }
    return 1;
}

// 0x710033fca0
u32 Unk_33fca0(Unk_33ce00_T* a0, Unk_33ce70_Arg* a1) {
    Unk_33fca0_Self* self = reinterpret_cast<Unk_33fca0_Self*>(a0);
    Unk_33fca0_Arg1* p1_ = reinterpret_cast<Unk_33fca0_Arg1*>(a1);
    u16 v0 = self->field_34;
    u64 v1 = p1_->field_40;
    switch (v0) {
    case 0x302:
    case 0x303: {
        Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r0 == nullptr) {
            break;
        }
        u32 r1 = Unk_33d080(self, 2, v1, p1_->field_38);
        Unk_33a0e0(Unk_24bbbc0, r0, v1, (self->field_48 & 1) != 0, p1_->field_38);
        r0->vf3();
        return r1;
    }
    case 0x304:
    case 0x305:
        Unk_33d150(self, 2, v1, p1_->field_38);
        Unk_33bd80(Unk_24bbbc0, v1, self->field_38, (self->field_48 & 1) != 0, p1_->field_38);
        break;
    }
    return 1;
}
