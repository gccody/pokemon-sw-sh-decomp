// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ff7520_Self {
    u64 _0[0x43];
    u8 field_218;
    u8 _219[0x3];
    u32 field_21c;
    struct {
        u64 field_220;
        u64 field_228;
        u64 field_230;
        u64 field_238;
    };
    u8 field_240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ff7520_Self, field_240, 0x240);
struct Unk_ff7520_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff7520_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff7520_Arg1, field_20, 0x20);
struct Unk_ff7c50_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff7c50_Self_8, field_54, 0x54);
struct Unk_ff7c50_Self_0;
struct Unk_ff7c50_Self {
    Unk_ff7c50_Self_0* field_0;
    Unk_ff7c50_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff7c50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff7c50_Self, field_8, 0x8);
struct Unk_ff7c50_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff7c50_Self_0, field_60, 0x60);
struct Unk_ff7d20_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff7d20_Self_8, field_54, 0x54);
struct Unk_ff7d20_Self_0;
struct Unk_ff7d20_Self {
    Unk_ff7d20_Self_0* field_0;
    Unk_ff7d20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff7d20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff7d20_Self, field_8, 0x8);
struct Unk_ff7d20_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff7d20_Self_0, field_60, 0x60);
void Unk_ff8a60(void*);

// 0x7100ff7520
void Unk_ff7520(void* a0, void* a1) {
    Unk_ff7520_Self* self = static_cast<Unk_ff7520_Self*>(a0);
    Unk_ff7520_Arg1* p1_ = static_cast<Unk_ff7520_Arg1*>(a1);
    if (self->field_218 != 0) {
        return;
    }
    u64 v0 = self->field_228;
    if (v0 != 0) {
        void* p0 = self->field_240;
        self->field_230 = 0;
        self->field_238 = 0;
        self->field_220 = 0;
        self->field_228 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_240);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_220) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    self->field_21c = 0;
    self->field_218 = 1;
}

// 0x7100ff7c50
void Unk_ff7c50(void* a0) {
    Unk_ff7c50_Self* self = static_cast<Unk_ff7c50_Self*>(a0);
    Unk_ff7c50_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff7c50_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_60);
}

// 0x7100ff7d20
void Unk_ff7d20(void* a0) {
    Unk_ff7d20_Self* self = static_cast<Unk_ff7d20_Self*>(a0);
    Unk_ff7d20_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff7d20_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_60);
}
