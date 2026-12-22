// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_239a418;
struct Unk_762fd0;
struct Unk_12ef4a0_Local48 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Local48, field_10, 0x10);
struct Unk_12ef4a0_Self {
    u8 _0[0x80];
    void* field_80;
    void* field_88;
    void* field_90;
    u8 _98[0x34];
    u8 field_cc;
    u8 _cd[0x23];
    void* field_f0;
    void* field_f8;
    void* field_100;
};
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_12ef4a0_Self, field_100, 0x100);
struct Unk_1f327f8_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1f327f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f327f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f327f8_Data, field_10, 0x10);
struct Unk_12ef540_Self {
    u8 _0[0x60];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ef540_Self, field_60, 0x60);
struct Unk_12ef560_Local40 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_12ef560_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ef560_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12ef560_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ef560_Local40, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_12ef560_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ef560_Local40, field_18, 0x18);
struct Unk_12ef560_Self {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12ef560_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12ef560_Self, field_68, 0x68);
struct Unk_12ef7a0_Self_0_60 {
    u32 field_0;
    u8 _4[0x34];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Self_0_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Self_0_60, field_38, 0x38);
struct Unk_12ef7a0_Arg1 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x7];
    u8 field_d;
    u8 _e[0x6];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Arg1, field_14, 0x14);
struct Unk_12ef7a0_Self_0 {
    u8 _0[0x60];
    Unk_12ef7a0_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ef7a0_Self_0, field_60, 0x60);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_1f327f8_Data Unk_1f327f8 __attribute__((visibility("hidden")));
void Unk_767950(void*, u32);
void* Unk_12d2130(void*);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
void Unk_1503280(void*, void*, bool);
void Unk_12feda0();
void Unk_12fefd0(u32, u32, u32, u32);

// 0x71012ef4a0
void Unk_12ef4a0(void* a0, void* a1) {
    Unk_12ef4a0_Self* self = static_cast<Unk_12ef4a0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_12ef4a0_Local48 l0;
    l0.field_10 = Unk_1f327f8.field_10;
    u64 v0 = Unk_1f327f8.field_0;
    u64 v1 = Unk_1f327f8.field_8;
    l0.field_0 = v0;
    l0.field_8 = v1;
    Unk_67d450(static_cast<Unk_239a418*>(*p1_), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(self->field_f0));
    self->field_80 = self->field_f0;
    Unk_67d450(static_cast<Unk_239a418*>(*p1_), &l0.field_8,
               static_cast<Unk_239a418*>(self->field_f8));
    self->field_88 = self->field_f8;
    Unk_67d450(static_cast<Unk_239a418*>(*p1_), &l0.field_10,
               static_cast<Unk_239a418*>(self->field_100));
    self->field_90 = self->field_100;
    self->field_cc = 1;
}

// 0x71012ef540
void Unk_12ef540(void* a0) {
    Unk_12ef540_Self* self = static_cast<Unk_12ef540_Self*>(a0);
    Unk_767950(Unk_12d2130(self->field_60), 2);
}

// 0x71012ef560
void Unk_12ef560(void* a0) {
    Unk_12ef560_Self* self = static_cast<Unk_12ef560_Self*>(a0);
    void* r0 = Unk_12d2130(self->field_60);
    Unk_12ef560_Local40 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l0), static_cast<const Unk_762fd0*>(r0));
    Unk_1503280(self->field_68, &l0, 1);
}

// 0x71012ef7a0
void Unk_12ef7a0(void* a0, void* a1) {
    Unk_12ef7a0_Self_0** self = static_cast<Unk_12ef7a0_Self_0**>(a0);
    Unk_12ef7a0_Arg1* p1_ = static_cast<Unk_12ef7a0_Arg1*>(a1);
    Unk_12ef7a0_Self_0_60* p0 = (*self)->field_60;
    if ((p0->field_0 & -2) == 4) {
        return;
    }
    if (p0->field_38 != 0) {
        return;
    }
    u32 v0 = p1_->field_0;
    u16 v1 = p1_->field_4;
    u8 v2 = p1_->field_d;
    u32 v3 = p1_->field_14;
    Unk_12feda0();
    if (v2 != 0) {
        return;
    }
    Unk_12fefd0(v0, v1, 0, v3);
}
