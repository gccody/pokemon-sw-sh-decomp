// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_11d6f70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d6f70_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    u64 field_30;
    const char* field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Local90, field_58, 0x58);
struct Unk_11d6f70_Localb0_;
struct Unk_5cfad0_Literal {
    Unk_11d6f70_Localb0_ Unk_5cfad0() const;
};
struct Unk_11d6f70_Localb0__18;
struct Unk_11d6f70_Localb0_ {
    u64 _0[0x3];
    Unk_11d6f70_Localb0__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_Localb0_, field_18, 0x18);
struct Unk_11d6f70_Localb0__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d6f70_Localb0 {
    u32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_Localb0, field_0, 0x0);
struct Unk_2421120;
struct Unk_11d6f70_Self {
    u32 _0[0x1f];
    u32 field_7c;
    bool field_80;
    u8 _81[0x47];
    void* field_c8;
    u8 _d0[0x90];
    u64 field_160;
    u8 _168[0x18];
    u8 field_180[0x90];
    u8 field_210;
    u8 _211[0x13];
    bool field_224;
    u8 _225[0x3];
    s32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_11d6f70_Self, field_228, 0x228);
struct Unk_11d6f70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_S0, field_48, 0x48);
struct Unk_11d6f70_S2 {
    u64 _0[0x1];
    u8* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_S2, field_8, 0x8);
struct Unk_11d6f70_Localb0__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d6f70_Localb0__18, field_48, 0x48);
void Unk_68d950(void*, bool);
void Unk_1128e40(void*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11d7ea0(void*, bool);
void Unk_112e3e0(void*, bool);
extern u8 Unk_1f2f2e0 __attribute__((visibility("hidden")));

// 0x71011d6f70
void Unk_11d6f70(void* a0) {
    Unk_11d6f70_Self* self = static_cast<Unk_11d6f70_Self*>(a0);
    Unk_11d6f70_S0* p0 =
        reinterpret_cast<Unk_11d6f70_S0**>(reinterpret_cast<u8*>(self) + 0x1e8)[self->field_228];
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11d6f70_S1*>(&p0->field_48)->vf2();
        Unk_68d950(p0, true);
        reinterpret_cast<Unk_11d6f70_S1*>(&p0->field_48)->vf3();
    }
    Unk_11d6f70_Local90 l0;
    l0.field_0 = 0xcbf29ce484222645;
    l0.field_8 = reinterpret_cast<u64>(&Unk_1f2f2e0);
    l0.field_10 = 1;
    l0.field_18 = 0x9aba34968b546d4f;
    l0.field_20 = "Play_Camp_Cooking_TrueLove_hit_2People";
    l0.field_28 = 0x26;
    l0.field_30 = 0xa3587c42a7359674;
    l0.field_38 = "Play_Camp_Cooking_TrueLove_hit_3People";
    l0.field_40 = 0x26;
    l0.field_48 = 0xcbf29ce484222645;
    l0.field_50 = reinterpret_cast<u64>(&Unk_1f2f2e0);
    l0.field_58 = 1;
    s32 v0 = self->field_228;
    if (*reinterpret_cast<Unk_11d6f70_S2*>(&l0)[v0].field_8 != 0) {
        Unk_11d6f70_Localb0_ l1 =
            reinterpret_cast<Unk_5cfad0_Literal*>(reinterpret_cast<Unk_Stride<0x18>*>(&l0) + v0)
                ->Unk_5cfad0();
        Unk_1128e40(&l1);
        Unk_11d6f70_Localb0__18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_11d6f70_Localb0__18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    u64 v1 = self->field_160;
    Unk_11d6f70_Localb0 l2;
    if (v1 != 0) {
        void* p2 = self->field_180;
        l2.field_0 = self->field_7c;
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2, &l2);
    }
    Unk_2421120* r0 = Unk_59bee0<Unk_2421120>(static_cast<Unk_27771c8*>(self->field_c8),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421120>*>(&l2));
    if (r0 != nullptr) {
        Unk_11d7ea0(r0, self->field_80);
    }
    self->field_210 = 1;
    self->field_224 = false;
    Unk_112e3e0(self, false);
}
