// Scope: common
#include <types.h>
struct Unk_3e3580_Self_28;
struct Unk_3e3580_Self {
    u64 _0[0x5];
    u8* field_28;
    u8* field_30;
    u8* field_38;
    u32 field_40;
    u32 field_44;
    u16 field_48;
    bool field_4a;
    u8 _4b[0x11];
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self, field_68, 0x68);
struct Unk_3e3580_Self_28 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3e3580_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self_28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self_28, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self_28, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_3e3580_Self_28, field_4, 0x4);
struct Unk_3e3580_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3e3580_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e3580_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3e3580_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e3580_Arg1, field_c, 0xc);
void Unk_3e30f0(void*);

// 0x71003e3580
void Unk_3e3580(void* a0, void* a1) {
    Unk_3e3580_Self* self = static_cast<Unk_3e3580_Self*>(a0);
    Unk_3e3580_Arg1* p1_ = static_cast<Unk_3e3580_Arg1*>(a1);
    u8* p0 = self->field_28;
    self->field_4a = false;
    self->field_40 = static_cast<u32>(-1);
    self->field_38 = p0;
    u32 v14;
    if (p0 != nullptr) {
        self->field_40 = 0;
        self->field_38 = (p0 + 0x1);
        u8 v0 = p0[0];
        s32 v1 = v0 & 0x7f;
        self->field_40 = v1;
        u8* p1;
        u32 v12;
        u32 v13;
        if (v0 & 0x80) {
            s32 v2 = v1 << 7;
            self->field_40 = v2;
            self->field_38 = (p0 + 0x2);
            u8 v3 = p0[1];
            s32 v4 = v2 & -128 | v3 & 0x7f;
            self->field_40 = v4;
            if (v3 & 0x80) {
                s32 v5 = v4 << 7;
                self->field_40 = v5;
                self->field_38 = (p0 + 0x3);
                u8 v6 = p0[2];
                s32 v7 = v5 & -128 | v6 & 0x7f;
                self->field_40 = v7;
                if (v6 & 0x80) {
                    s32 v8 = v7 << 7;
                    self->field_40 = v8;
                    self->field_38 = (p0 + 0x4);
                    u8 v9 = p0[3];
                    s32 v10 = v8 & -128 | v9 & 0x7f;
                    s32 v11 = (v9 & 0x80) == 0 ? v10 : static_cast<u32>(-1);
                    self->field_40 = v11;
                    p1 = (p0 + 0x4);
                    v12 = v11;
                    v13 = v10;
                } else {
                    p1 = (p0 + 0x3);
                    v12 = 0;
                    v13 = v7;
                }
            } else {
                p1 = (p0 + 0x2);
                v12 = 0;
                v13 = v4;
            }
        } else {
            p1 = (p0 + 0x1);
            v12 = 0;
            v13 = v1;
        }
        if (v12 != static_cast<u32>(-1)) {
            if (p1 < self->field_30) {
                self->field_48 = reinterpret_cast<Unk_3e3580_Self_28*>(p1)->field_4;
                self->field_44 = *reinterpret_cast<u32*>(p1);
                v14 = v13;
            } else {
                v14 = v13;
            }
        } else {
            v14 = static_cast<u32>(-1);
        }
    } else {
        v14 = static_cast<u32>(-1);
    }
    self->field_5c = 0;
    self->field_60 = v14;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
    if (p1_->field_0 != 0) {
        u32 v15 = 0;
        do {
            Unk_3e30f0(self);
            u32 v16 = v15 + 1;
            v15 = v16;
        } while (v15 < p1_->field_0);
    }
    self->field_60 = p1_->field_4;
    self->field_64 = p1_->field_8;
    self->field_68 = p1_->field_c;
}
