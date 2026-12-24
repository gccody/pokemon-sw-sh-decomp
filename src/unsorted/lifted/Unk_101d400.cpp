// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_101d400_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x63c];
    u8 field_6b0[0x14];
    u32 field_6c4;
    bool field_6c8;
    u8 _6c9[0x7];
    u64 field_6d0;
};
PKMN_OFFSET_ASSERT(Unk_101d400_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_101d400_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_101d400_Self, field_6c4, 0x6c4);
PKMN_OFFSET_ASSERT(Unk_101d400_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_101d400_Self, field_6d0, 0x6d0);
struct Unk_101f700_Self {
    u64 _0[0x96];
    u8 field_4b0;
    u8 _4b1[0x3];
    u8 field_4b4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101f700_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_101f700_Self, field_4b4, 0x4b4);
struct Unk_101f700_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101f700_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f700_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_101f700_Arg1_18, field_10, 0x10);
struct Unk_101f700_Arg1 {
    u64 _0[0x3];
    Unk_101f700_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101f700_Arg1, field_18, 0x18);
struct Unk_101f700_Local1a0 {
    u32 _0[0x5];
    u8 field_14[0x15c];
};
PKMN_OFFSET_ASSERT(Unk_101f700_Local1a0, field_14, 0x14);
u32 Unk_1104b60(void*);
void Unk_101d490(void*);
u64 Unk_1021710(u64);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710101d400
u64 Unk_101d400(void* a0) {
    Unk_101d400_Self* self = static_cast<Unk_101d400_Self*>(a0);
    if (self->field_6c8) {
        u32 r0 = Unk_1104b60(self->field_6b0);
        self->field_70 = r0;
        if (r0 == 0) {
            self->field_6c8 = false;
        }
        if (self->field_6c4 % 10 == 0 || !self->field_6c8) {
            Unk_101d490(self);
        }
        ++self->field_6c4;
    }
    u64 v0 = self->field_6d0;
    if (v0 == 0) {
        return 0;
    }
    return Unk_1021710(v0);
}

// 0x710101f700
void Unk_101f700(void* a0, void* a1) {
    Unk_101f700_Self* self = static_cast<Unk_101f700_Self*>(a0);
    Unk_101f700_Arg1* p1_ = static_cast<Unk_101f700_Arg1*>(a1);
    Unk_101f700_Local1a0 l0;
    memset(l0.field_14, 0, 0x158);
    memset(&l0, 0, 0x13);
    Unk_101f700_Arg1_18* p0 = p1_->field_18;
    void* p1;
    if (!(p0->field_0 & 1)) {
        p1 = p0->field_1;
    } else {
        void* p2 = p0->field_10;
        p1 = p2;
    }
    memcpy(&l0, static_cast<const void*>(p1), 0x16c);
    u8 v0 = self->field_4b0;
    memcpy(self->field_4b4, reinterpret_cast<const void*>(&l0), 0x16c);
    if (v0 != 0) {
        return;
    }
    self->field_4b0 = 1;
}
