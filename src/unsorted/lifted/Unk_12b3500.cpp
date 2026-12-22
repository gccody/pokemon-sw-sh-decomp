// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_12b3500_Self {
    u64 _0[0xde];
    struct {
        u64 field_6f0;
        u64 field_6f8;
        u64 field_700;
        u64 field_708;
    };
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b3500_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_12b3500_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_12b3500_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_12b3500_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_12b3500_Self, field_710, 0x710);
struct Unk_12b3500_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b3500_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b3500_Arg1, field_20, 0x20);
struct Unk_12b6e10_Self {
    u64 _0[0xe6];
    struct {
        u64 field_730;
        u64 field_738;
        u64 field_740;
        u64 field_748;
    };
    u8 field_750[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b6e10_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12b6e10_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12b6e10_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_12b6e10_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_12b6e10_Self, field_750, 0x750);
struct Unk_12b6e10_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b6e10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b6e10_Arg1, field_20, 0x20);
struct Unk_12b6e80_Self {
    u64 _0[0xf6];
    struct {
        u64 field_7b0;
        u64 field_7b8;
        u64 field_7c0;
        u64 field_7c8;
    };
    u8 field_7d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b6e80_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_12b6e80_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_12b6e80_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_12b6e80_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_12b6e80_Self, field_7d0, 0x7d0);
struct Unk_12b6e80_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b6e80_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b6e80_Arg1, field_20, 0x20);

// 0x71012b3500
void Unk_12b3500(void* a0, void* a1) {
    Unk_12b3500_Self* self = static_cast<Unk_12b3500_Self*>(a0);
    Unk_12b3500_Arg1* p1_ = static_cast<Unk_12b3500_Arg1*>(a1);
    u64 v0 = self->field_6f8;
    if (v0 != 0) {
        void* p0 = self->field_710;
        self->field_700 = 0;
        self->field_708 = 0;
        self->field_6f0 = 0;
        self->field_6f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_710);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_6f0) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x71012b6e10
void Unk_12b6e10(void* a0, void* a1) {
    Unk_12b6e10_Self* self = static_cast<Unk_12b6e10_Self*>(a0);
    Unk_12b6e10_Arg1* p1_ = static_cast<Unk_12b6e10_Arg1*>(a1);
    u64 v0 = self->field_738;
    if (v0 != 0) {
        void* p0 = self->field_750;
        self->field_740 = 0;
        self->field_748 = 0;
        self->field_730 = 0;
        self->field_738 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_750);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_730) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x71012b6e80
void Unk_12b6e80(void* a0, void* a1) {
    Unk_12b6e80_Self* self = static_cast<Unk_12b6e80_Self*>(a0);
    Unk_12b6e80_Arg1* p1_ = static_cast<Unk_12b6e80_Arg1*>(a1);
    u64 v0 = self->field_7b8;
    if (v0 != 0) {
        void* p0 = self->field_7d0;
        self->field_7c0 = 0;
        self->field_7c8 = 0;
        self->field_7b0 = 0;
        self->field_7b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_7d0);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_7b0) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}
