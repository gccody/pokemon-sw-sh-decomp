// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8b0cc0_Self {
    u64 _0[0x1b];
    u64 field_d8;
    u8 _e0[0x2330];
    u8 field_2410[0x818];
    u64 field_2c28;
};
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Self, field_2410, 0x2410);
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Self, field_2c28, 0x2c28);
struct Unk_8b0cc0_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Arg1_18, field_10, 0x10);
struct Unk_8b0cc0_Arg1 {
    u64 _0[0x3];
    Unk_8b0cc0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8b0cc0_Arg1, field_18, 0x18);
struct Unk_8b0d40_Self {
    u64 _0[0x19];
    u64 field_c8;
    u8 _d0[0x2330];
    u8 field_2400[0x818];
    u64 field_2c18;
};
PKMN_OFFSET_ASSERT(Unk_8b0d40_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_8b0d40_Self, field_2400, 0x2400);
PKMN_OFFSET_ASSERT(Unk_8b0d40_Self, field_2c18, 0x2c18);
struct Unk_8b0d40_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8b0d40_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b0d40_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8b0d40_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b0d40_Arg1_18, field_10, 0x10);
struct Unk_8b0d40_Arg1 {
    u64 _0[0x3];
    Unk_8b0d40_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8b0d40_Arg1, field_18, 0x18);
struct Unk_8b0dc0_Self {
    u64 _0[0x1b];
    u64 field_d8;
    u8 _e0[0x2b50];
    u8 field_2c30[0x818];
    u64 field_3448;
};
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Self, field_2c30, 0x2c30);
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Self, field_3448, 0x3448);
struct Unk_8b0dc0_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Arg1_18, field_10, 0x10);
struct Unk_8b0dc0_Arg1 {
    u64 _0[0x3];
    Unk_8b0dc0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8b0dc0_Arg1, field_18, 0x18);
struct Unk_8b0e40_Self {
    u64 _0[0x19];
    u64 field_c8;
    u8 _d0[0x2b50];
    u8 field_2c20[0x818];
    u64 field_3438;
};
PKMN_OFFSET_ASSERT(Unk_8b0e40_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_8b0e40_Self, field_2c20, 0x2c20);
PKMN_OFFSET_ASSERT(Unk_8b0e40_Self, field_3438, 0x3438);
struct Unk_8b0e40_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8b0e40_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8b0e40_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8b0e40_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8b0e40_Arg1_18, field_10, 0x10);
struct Unk_8b0e40_Arg1 {
    u64 _0[0x3];
    Unk_8b0e40_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8b0e40_Arg1, field_18, 0x18);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71008b0cc0
void Unk_8b0cc0(void* a0, void* a1) {
    Unk_8b0cc0_Self* self = static_cast<Unk_8b0cc0_Self*>(a0);
    Unk_8b0cc0_Arg1* p1_ = static_cast<Unk_8b0cc0_Arg1*>(a1);
    if (self->field_d8 == 0) {
        return;
    }
    void* p0 = self->field_2410;
    Unk_8b0cc0_Arg1_18* p1 = p1_->field_18;
    u8 v0 = p1->field_0;
    void* p2;
    u64 v1;
    if (!(v0 & 1)) {
        p2 = p1->field_1;
        v1 = static_cast<u64>(v0) >> 1;
    } else {
        u64 v2 = p1->field_8;
        void* p3 = p1->field_10;
        p2 = p3;
        v1 = v2;
    }
    memcpy(p0, static_cast<const void*>(p2), v1);
    Unk_8b0cc0_Arg1_18* p4 = p1_->field_18;
    u8 v3 = p4->field_0;
    u64 v4;
    if (!(v3 & 1)) {
        v4 = static_cast<u64>(v3) >> 1;
    } else {
        u64 v5 = p4->field_8;
        v4 = v5;
    }
    self->field_2c28 = v4;
}

// 0x71008b0d40
void Unk_8b0d40(void* a0, void* a1) {
    Unk_8b0d40_Self* self = static_cast<Unk_8b0d40_Self*>(a0);
    Unk_8b0d40_Arg1* p1_ = static_cast<Unk_8b0d40_Arg1*>(a1);
    if (self->field_c8 == 0) {
        return;
    }
    void* p0 = self->field_2400;
    Unk_8b0d40_Arg1_18* p1 = p1_->field_18;
    u8 v0 = p1->field_0;
    void* p2;
    u64 v1;
    if (!(v0 & 1)) {
        p2 = p1->field_1;
        v1 = static_cast<u64>(v0) >> 1;
    } else {
        u64 v2 = p1->field_8;
        void* p3 = p1->field_10;
        p2 = p3;
        v1 = v2;
    }
    memcpy(p0, static_cast<const void*>(p2), v1);
    Unk_8b0d40_Arg1_18* p4 = p1_->field_18;
    u8 v3 = p4->field_0;
    u64 v4;
    if (!(v3 & 1)) {
        v4 = static_cast<u64>(v3) >> 1;
    } else {
        u64 v5 = p4->field_8;
        v4 = v5;
    }
    self->field_2c18 = v4;
}

// 0x71008b0dc0
void Unk_8b0dc0(void* a0, void* a1) {
    Unk_8b0dc0_Self* self = static_cast<Unk_8b0dc0_Self*>(a0);
    Unk_8b0dc0_Arg1* p1_ = static_cast<Unk_8b0dc0_Arg1*>(a1);
    if (self->field_d8 == 0) {
        return;
    }
    void* p0 = self->field_2c30;
    Unk_8b0dc0_Arg1_18* p1 = p1_->field_18;
    u8 v0 = p1->field_0;
    void* p2;
    u64 v1;
    if (!(v0 & 1)) {
        p2 = p1->field_1;
        v1 = static_cast<u64>(v0) >> 1;
    } else {
        u64 v2 = p1->field_8;
        void* p3 = p1->field_10;
        p2 = p3;
        v1 = v2;
    }
    memcpy(p0, static_cast<const void*>(p2), v1);
    Unk_8b0dc0_Arg1_18* p4 = p1_->field_18;
    u8 v3 = p4->field_0;
    u64 v4;
    if (!(v3 & 1)) {
        v4 = static_cast<u64>(v3) >> 1;
    } else {
        u64 v5 = p4->field_8;
        v4 = v5;
    }
    self->field_3448 = v4;
}

// 0x71008b0e40
void Unk_8b0e40(void* a0, void* a1) {
    Unk_8b0e40_Self* self = static_cast<Unk_8b0e40_Self*>(a0);
    Unk_8b0e40_Arg1* p1_ = static_cast<Unk_8b0e40_Arg1*>(a1);
    if (self->field_c8 == 0) {
        return;
    }
    void* p0 = self->field_2c20;
    Unk_8b0e40_Arg1_18* p1 = p1_->field_18;
    u8 v0 = p1->field_0;
    void* p2;
    u64 v1;
    if (!(v0 & 1)) {
        p2 = p1->field_1;
        v1 = static_cast<u64>(v0) >> 1;
    } else {
        u64 v2 = p1->field_8;
        void* p3 = p1->field_10;
        p2 = p3;
        v1 = v2;
    }
    memcpy(p0, static_cast<const void*>(p2), v1);
    Unk_8b0e40_Arg1_18* p4 = p1_->field_18;
    u8 v3 = p4->field_0;
    u64 v4;
    if (!(v3 & 1)) {
        v4 = static_cast<u64>(v3) >> 1;
    } else {
        u64 v5 = p4->field_8;
        v4 = v5;
    }
    self->field_3438 = v4;
}
