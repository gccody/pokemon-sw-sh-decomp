// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ae310_Self_68;
struct Unk_7ae310_Self_90;
struct Unk_7ae310_Self {
    u64 _0[0xd];
    Unk_7ae310_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    Unk_7ae310_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7ae310_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ae310_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ae310_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7ae310_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ae310_Self, field_90, 0x90);
struct Unk_239a418_Type;
struct Unk_7ae310_Self_68_60_48;
struct Unk_7ae310_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ae310_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ae310_Self_68_60, field_48, 0x48);
struct Unk_7ae310_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7ae310_Self_68 {
    u64 _0[0xc];
    Unk_7ae310_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ae310_Self_68, field_60, 0x60);
struct Unk_7ae310_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ae310_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7ae310_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ae310_Self_68_60_48, field_1c, 0x1c);
struct Unk_7ae310_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ae310_Self_90, field_5d8, 0x5d8);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7ae310_S0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7ae310_S0, field_4, 0x4);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_7aed00(void*);
void Unk_1313580(void*, u32, void*);
u32 Unk_7a21c0(void*);
void Unk_1314fd0(void*, u32, u32);
void Unk_7a7ac0(void*, u64, bool);

static inline Unk_7ae310_Self_68_60* Unk_7ae310_Of(Unk_7ae310_Self* self) {
    Unk_7ae310_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

struct Unk_23a9318_Entry {
    u32 field_0;
    u32 field_4;
    u8 _8[8];
};
extern Unk_23a9318_Entry Unk_23a9318[6];

static inline u32 Unk_7ae310_Find(u32 number) {
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_23a9318[i].field_0 == number)
            return Unk_23a9318[i].field_4;
    }
    return 0;
}

// 0x71007ae310
void Unk_7ae310(void* a0) {
    Unk_7ae310_Self* self = static_cast<Unk_7ae310_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90)))
        return;
    self->field_80 = 0;
    const u32 result = Unk_7aed00(self);
    if (result == 0) {
        self->field_7c = 11;
        return;
    }
    u8* page = reinterpret_cast<u8*>(Unk_7ae310_Of(self)) - 0x50;
    void* window = self->field_90->field_5d8;
    Unk_7ae310_Self_68_60_48* p4 = *reinterpret_cast<Unk_7ae310_Self_68_60_48**>(page + 0x98);
    Unk_1313580(window, 0, p4->field_10->vf10(p4->field_1c));
    Unk_1314fd0(window, 1, Unk_7ae310_Find(Unk_7a21c0(self->field_88)));
    Unk_7a7ac0(page, 0x9a797f55c7148dbf, false);
    self->field_7c = result == 2 ? 8 : 2;
}
