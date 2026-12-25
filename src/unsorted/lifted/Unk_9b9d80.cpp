// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4e10_0 {
    virtual ~Unk_23c4e10_0() {}
};
struct Unk_23c4e10 : Unk_23c4e10_0 {
    ~Unk_23c4e10();
    u8 _8[0x18];
    u8 field_20[0x230];
    u8 field_250[0x230];
    u8 field_480[0x230];
    u8 field_6b0[0x230];
    u8 field_8e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_8e0, 0x8e0);
struct Unk_9b9e40_Self {
    u8 _0[0x10];
    u32 field_10;
    s32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_9b9e40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9b9e40_Self, field_14, 0x14);
struct Unk_23c4e30 {
    virtual ~Unk_23c4e30();
    Unk_23c4e30(void*);
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23c4e30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c4e30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c4e30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c4e30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c4e30, field_28, 0x28);
struct Unk_9bbd10_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9bbd10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9bbd10_Arg1, field_8, 0x8);
void Unk_9bb850(void*);
struct Unk_9b9ef0_Self;
void Unk_9b9ef0(Unk_9b9ef0_Self*);
void Unk_9baaf0(void*);
void Unk_9ba7a0(void*);
void Unk_9ba9d0(void*);
bool Unk_9ba400(void*);
void Unk_9ba560(void*);

// 0x71009b9d80
Unk_23c4e10::~Unk_23c4e10() {
    Unk_9bb850(field_8e0);
    Unk_9bb850(field_6b0);
    Unk_9bb850(field_480);
    Unk_9bb850(field_250);
    Unk_9bb850(field_20);
}

// 0x71009b9e40
void Unk_9b9e40(void* a0) {
    Unk_9b9e40_Self* self = static_cast<Unk_9b9e40_Self*>(a0);
    u32 v0 = self->field_10;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_9b9ef0(reinterpret_cast<Unk_9b9ef0_Self*>(self));
            v1 = 1;
            break;
        }
        case 2: {
            s32 v2 = self->field_14;
            self->field_14 = v2 + 1;
            if (v2 < 0x50) {
                return;
            }
            Unk_9baaf0(self);
            v1 = 4;
            break;
        }
        case 3: {
            Unk_9ba7a0(self);
            Unk_9ba9d0(self);
            v1 = 2;
            break;
        }
        case 1: {
            if (!Unk_9ba400(self)) {
                return;
            }
            Unk_9ba560(self);
            v1 = 3;
            break;
        }
        default:
            return;
    }
    self->field_10 = v1;
}

// 0x71009bbd10
Unk_23c4e30::Unk_23c4e30(void* a0) {
    Unk_9bbd10_Arg1* p1_ = static_cast<Unk_9bbd10_Arg1*>(a0);
    field_8 = p1_->field_0;
    u64 v0 = p1_->field_8;
    field_28 = 0;
    field_10 = v0;
    field_18 = 0;
    field_20 = 0;
}
