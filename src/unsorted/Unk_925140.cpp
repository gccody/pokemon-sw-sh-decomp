// Scope: common
#include <string.h>
#include <types.h>
struct Unk_925140_Arg1 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_925140_Arg1, field_10, 0x10);
struct Unk_925140_Self_628 {
    u64 _0[0x1f];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_925140_Self_628, field_f8, 0xf8);
struct Unk_925140_Self {
    u64 _0[0x9d];
    void* field_4e8;
    u8 _4f0[0xe0];
    u8 field_5d0[0x4];
    u8 field_5d4[0x4];
    u32 field_5d8;
    u8 _5dc[0x4];
    u8 field_5e0[0x20];
    u8 field_600[0x28];
    Unk_925140_Self_628* field_628;
};
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_925140_Self, field_628, 0x628);
struct Unk_925140_Locald0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_925140_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_925140_Locald0, field_20, 0x20);
void Unk_9252c0(void*, void*, u32, bool, void*, u64, u64, u64);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);
void Unk_14bb830(void*, u16, u32, void*);
extern u64 Unk_1aa1ab0 __attribute__((visibility("hidden")));
extern u64 Unk_1aa1c08 __attribute__((visibility("hidden")));

// 0x7100925140
void Unk_925140(void* a0, void* a1) {
    Unk_925140_Self* self = static_cast<Unk_925140_Self*>(a0);
    Unk_925140_Arg1* p1_ = static_cast<Unk_925140_Arg1*>(a1);
    Unk_925140_Self* l0 = self;
    Unk_9252c0(&l0, self->field_5e0, p1_->field_0, p1_->field_4, self->field_5d0,
               0xbd6cee815d952f24, 0x3946cf20d29ac9c3, 0x82e60d0fb5052acf);
    Unk_9252c0(&l0, self->field_600, p1_->field_8, p1_->field_c, self->field_5d4,
               0x5cd97c6ffb429c5f, 0x29d21bc4861b1874, 0x66b89a2883d9878);
    bool v1 = p1_->field_10 != 0;
    Unk_925140_Self_628* p0 = self->field_628;
    Unk_14e1a30(reinterpret_cast<u64>(p0), v1);
    Unk_14e1a00(p0, v1);
    p0->field_f8 = !v1 ? Unk_1aa1c08 : Unk_1aa1ab0;
    self->field_5d8 = v1 ? 3 : 0;
    if (!v1)
        return;
    void* p1 = self->field_4e8;
    u16 v2 = p1_->field_10;
    Unk_925140_Locald0 l1;
    memset(&l1, 0, 0x80);
    Unk_14bb830(p1, v2, 0, &l1);
    u64 v3 = l1.field_8;
    if (v3 == 0) {
        return;
    }
    void* p2 = l1.field_20;
    memset(&l1, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v3)(p2);
}
