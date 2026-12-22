// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23f6218;
struct Unk_ff8740_Self {
    void* field_0;
    u8 _8[0x10];
    void* field_18;
    Unk_23f6218* field_20;
    void* field_28;
    u32 field_30;
    u8 _34[0x4];
    u8 field_38;
    u8 _39[0x1];
    bool field_3a;
    u8 _3b[0x45];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    u8 _88[0x8];
    struct {
        u64 field_90;
        u64 field_98;
        u64 field_a0;
        u64 field_a8;
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ff8740_Self, field_b0, 0xb0);
struct Unk_ff8740_Self_20_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_ff8740_Self_20_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_ff8740_Self_20_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_ff8740_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff8740_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff8740_Arg2, field_20, 0x20);
struct Unk_ff8740_Self_20_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff8740_Self_20_5d0, field_60, 0x60);
struct Unk_ff8c50_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_ff8c50_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff8c50_Self_60, field_2fa, 0x2fa);
struct Unk_ff8c50_Self {
    u64 _0[0xc];
    Unk_ff8c50_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff8c50_Self, field_60, 0x60);
struct Unk_ff8c50_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_5d0e50(void*);

// 0x7100ff8740
void Unk_ff8740(void* a0, void* a1, void* a2) {
    Unk_ff8740_Self* self = static_cast<Unk_ff8740_Self*>(a0);
    Unk_ff8740_Arg2* p2_ = static_cast<Unk_ff8740_Arg2*>(a2);
    if (self->field_80 != 0) {
        return;
    }
    self->field_30 = 0;
    void* p0 = &self->field_28;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_18), static_cast<u64*>(a1),
               static_cast<Unk_239a418*>(self->field_0));
    self->field_28 = self->field_0;
    self->field_38 = 1;
    self->field_3a = false;
    reinterpret_cast<Unk_ff8740_Self_20_5d0_60*>(&self->field_20->field_5d0->field_60)->vf1(0);
    self->field_20->Unk_eb8930(*static_cast<Unk_eb8930_Params*>(p0));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_20), false);
    u64 v0 = self->field_98;
    if (v0 != 0) {
        void* p1 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, self->field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    self->field_84 = 0;
    self->field_80 = 1;
}

// 0x7100ff8c50
void Unk_ff8c50(void* a0) {
    Unk_ff8c50_Self* self = static_cast<Unk_ff8c50_Self*>(a0);
    Unk_ff8c50_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return;
    }
    if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
        return;
    }
    Unk_5d0e50(self->field_60);
    Unk_ff8c50_Self_60* p1 = self->field_60;
    self->field_60 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ff8c50_Self_60_48*>(&p1->field_48)->vf3();
}
