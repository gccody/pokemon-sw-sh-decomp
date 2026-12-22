// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3f2b00_Arg1;
struct Unk_3f2b00_Self {
    u64 _0[0x1e];
    Unk_3f2b00_Arg1* field_f0;
    Unk_3f2b00_Arg1* field_f8;
    u32 field_100;
    u32 field_104;
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_3f2b00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Self, field_108, 0x108);
struct Unk_3f2b00_Arg1 {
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
    u32 field_28;
    u32 field_2c;
    u8 _30[0x28];
    void* field_58;
    u8 _60[0x4];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3f2b00_Arg1, field_64, 0x64);
bool Unk_3f22e0(void*);

// 0x71003f2b00
bool Unk_3f2b00(void* a0, void* a1) {
    Unk_3f2b00_Self* self = static_cast<Unk_3f2b00_Self*>(a0);
    Unk_3f2b00_Arg1* p1_ = static_cast<Unk_3f2b00_Arg1*>(a1);
    Unk_3f2b00_Arg1* p0 = self->field_f0;
    if (p0 == p1_) {
        return true;
    }
    Unk_3f2b00_Arg1* p1 = self->field_f8;
    if (p1 == p1_) {
        return true;
    }
    u32 v0 = p1_->field_64;
    u32 v1 = self->field_100;
    if ((v1 & v0) == 0) {
        return true;
    }
    if (p0 != nullptr && p0->field_58 == p1_->field_58) {
        return true;
    }
    if (p1 != nullptr && p1->field_58 == p1_->field_58) {
        return true;
    }
    u32 v2 = p1_->field_0;
    u32 v3 = self->field_104;
    reinterpret_cast<u32*>(self)[v3] = v2;
    u32 v4 = self->field_104;
    u32 v5 = p1_->field_4;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)[v4] = v5;
    u32 v6 = self->field_104;
    u32 v7 = p1_->field_8;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x20)[v6] = v7;
    u32 v8 = self->field_104;
    u32 v9 = p1_->field_c;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x30)[v8] = v9;
    u32 v10 = self->field_104;
    u32 v11 = p1_->field_10;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x40)[v10] = v11;
    u32 v12 = self->field_104;
    u32 v13 = p1_->field_14;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x50)[v12] = v13;
    u32 v14 = self->field_104;
    u32 v15 = p1_->field_18;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x60)[v14] = v15;
    u32 v16 = self->field_104;
    u32 v17 = p1_->field_1c;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x70)[v16] = v17;
    u32 v18 = self->field_104;
    u32 v19 = p1_->field_20;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x80)[v18] = v19;
    u32 v20 = self->field_104;
    u32 v21 = p1_->field_24;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x90)[v20] = v21;
    u32 v22 = self->field_104;
    u32 v23 = p1_->field_28;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xa0)[v22] = v23;
    u32 v24 = self->field_104;
    u32 v25 = p1_->field_2c;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xb0)[v24] = v25;
    u32 v26 = self->field_104;
    u32 v27 = v26 + 1;
    self->field_104 = v27;
    if (v27 != 4) {
        return true;
    }
    bool r0 = Unk_3f22e0(self);
    self->field_108 = r0;
    self->field_104 = 0;
    return !r0;
}
