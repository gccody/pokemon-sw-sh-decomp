// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_8fc340_Self {
    u64 _0[0x1e];
    struct {
        u64 field_f0;
        u64 field_f8;
        u64 field_100;
        u64 field_108;
    };
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8fc340_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8fc340_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_8fc340_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8fc340_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8fc340_Self, field_110, 0x110);
struct Unk_8fc340_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8fc340_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8fc340_Arg1, field_20, 0x20);
struct Unk_8fc3b0_Self {
    u64 _0[0x2e];
    struct {
        u64 field_170;
        u64 field_178;
        u64 field_180;
        u64 field_188;
    };
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Self, field_190, 0x190);
struct Unk_8fc3b0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8fc3b0_Arg1, field_20, 0x20);

// 0x71008fc340
void Unk_8fc340(void* a0, void* a1) {
    Unk_8fc340_Self* self = static_cast<Unk_8fc340_Self*>(a0);
    Unk_8fc340_Arg1* p1_ = static_cast<Unk_8fc340_Arg1*>(a1);
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p0 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_110);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_f0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x71008fc3b0
void Unk_8fc3b0(void* a0, void* a1) {
    Unk_8fc3b0_Self* self = static_cast<Unk_8fc3b0_Self*>(a0);
    Unk_8fc3b0_Arg1* p1_ = static_cast<Unk_8fc3b0_Arg1*>(a1);
    u64 v0 = self->field_178;
    if (v0 != 0) {
        void* p0 = self->field_190;
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_190);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_170) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}
