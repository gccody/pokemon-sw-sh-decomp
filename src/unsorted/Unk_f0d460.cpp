// Scope: common
#include <string.h>
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_f0d460_Arg1 {
    void* field_0;
    u64 field_8;
    bool field_10;
    bool field_11;
    bool field_12;
};
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg1, field_12, 0x12);
struct Unk_f0d460_Arg2 {
    void* field_0;
    void* field_8;
    u64 field_10;
    u8 field_18[0x20];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f0d460_Arg2, field_38, 0x38);
struct Unk_f0d460_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    void* field_70;
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f0d460_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f0d460_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f0d460_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f0d460_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f0d460_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f0d460_Self, field_88, 0x88);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x7100f0d460
void Unk_f0d460(void* a0,
                void* a1,
                void* a2,
                const u64* a3,
                const u64* a4,
                const u64* a5,
                bool a6,
                bool a7) {
    Unk_f0d460_Self* self = static_cast<Unk_f0d460_Self*>(a0);
    Unk_f0d460_Arg1* p1_ = static_cast<Unk_f0d460_Arg1*>(a1);
    Unk_f0d460_Arg2* p2_ = static_cast<Unk_f0d460_Arg2*>(a2);
    void* p0 = self->field_60;
    bool v0 = a6;
    bool v1 = a7;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_80), const_cast<u64*>(a3),
               static_cast<Unk_239a418*>(self->field_78));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p0,
                     *reinterpret_cast<Unk_239a418*>(self->field_78));
    void* p1 = self->field_68;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_80), const_cast<u64*>(a4),
               static_cast<Unk_239a418*>(self->field_78));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p1,
                     *reinterpret_cast<Unk_239a418*>(self->field_78));
    void* p2 = self->field_70;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_80), const_cast<u64*>(a5),
               static_cast<Unk_239a418*>(self->field_78));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_88), p2,
                     *reinterpret_cast<Unk_239a418*>(self->field_78));
    void* p3 = self->field_60;
    void* p4 = self->field_68;
    void* p5 = self->field_70;
    p1_->field_0 = p3;
    p1_->field_8 = 0;
    p1_->field_10 = false;
    p1_->field_11 = v0;
    p1_->field_12 = false;
    p2_->field_0 = p4;
    p2_->field_8 = p5;
    p2_->field_10 = 0;
    memset(p2_->field_18, 0, 0x20);
    p2_->field_38 = v1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2_) + 0x3a) = 0xffff;
}
