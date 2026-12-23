// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
struct Unk_c17880;
struct Unk_c178a0;
template <typename>
struct Unk_239a418_Ref;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_c06eb0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_c06eb0_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
struct Unk_c06eb0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c06eb0_Local28_0_780 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_c06eb0_Local28_0_780, field_81, 0x81);
struct Unk_c06eb0_Local40 {
    u64 field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c06eb0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Local40, field_10, 0x10);
struct Unk_c06eb0_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2b0];
    u32 field_348;
    u8 field_34c[0x20];
    u32 field_36c;
    u8 field_370;
};
PKMN_OFFSET_ASSERT(Unk_c06eb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Self, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Self, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Self, field_370, 0x370);
struct Unk_c06eb0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x730];
    Unk_c06eb0_Local28_0_780* field_780;
};
PKMN_OFFSET_ASSERT(Unk_c06eb0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c06eb0_Local28_0, field_780, 0x780);
struct Unk_c1e8f0_Local58_0;
struct Unk_c1e8f0_Local58_8;
struct Unk_c1e8f0_Local38_0;
struct Unk_c1e8f0_Local58_0 {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x8];
    u8 field_40[0x8];
    Unk_c1e8f0_Local38_0* field_48;
    u64 field_50;
    u8 _58[0x78];
    u64 field_d0;
    u8 _d8[0x78];
    u8 field_150[0x8];
    Unk_c1e8f0_Local38_0* field_158;
    u64 field_160;
    u8 _168[0x78];
    u64 field_1e0;
    u8 _1e8[0x78];
    u8 field_260[0x8];
    Unk_c1e8f0_Local38_0* field_268;
    u64 field_270;
    u8 _278[0x78];
    u64 field_2f0;
    u8 _2f8[0x78];
    u8 field_370[0x8];
    Unk_c1e8f0_Local38_0* field_378;
    u64 field_380;
    u8 _388[0x78];
    u64 field_400;
    u8 _408[0x78];
    u8 field_480[0x8];
    Unk_c1e8f0_Local38_0* field_488;
    u64 field_490;
    u8 _498[0x78];
    u64 field_510;
    u8 _518[0x78];
    u8 field_590[0x8];
    Unk_c1e8f0_Local38_0* field_598;
    u64 field_5a0;
    u8 _5a8[0x78];
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_620, 0x620);
struct Unk_c1e8f0_Local58_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c1e8f0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local38_0, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c17880_call(const Unk_c17880*, void*, u32);
bool Unk_c178a0_call(const Unk_c178a0*, u32);
void Unk_c178b0(void*, u32);

// 0x7100c06eb0
bool Unk_c06eb0(void* a0) {
    Unk_c06eb0_Self* self = static_cast<Unk_c06eb0_Self*>(a0);
    u32 v0 = self->field_348;
    if (v0 == 0) {
        void* p0 = self->field_90;
        Unk_239a418_Ref<Unk_23d9690> l0;
        if (p0 != nullptr) {
            new (&l0) Unk_239a418_Ref<Unk_23d9690>(
                Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0)));
        } else {
            l0.m_ptr = nullptr;
        }
        Unk_c06eb0_Local28_0* p1 = l0.m_ptr;
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(self->field_34c));
        Unk_c06eb0_Local40 l1;
        {
            l1.field_0 = v1;
            l1.field_8 = self->field_34c;
            l1.field_10 = 0x1f;
            u32 v2 = self->field_36c;
            Unk_c17880_call(reinterpret_cast<const Unk_c17880*>(p1), &l1, v2);
        }
        Unk_c06eb0_Local28_0* p2 = l0.m_ptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c06eb0_Local28_0_48*>(&p2->field_48)->vf3();
            l0.m_ptr = nullptr;
        }
        self->field_348 = 1;
        return false;
    }
    if (v0 != 1) {
        return true;
    }
    void* p3 = self->field_90;
    Unk_239a418_Ref<Unk_23d9690> l2;
    if (p3 != nullptr) {
        new (&l2) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p3)));
    } else {
        l2.m_ptr = nullptr;
    }
    Unk_c06eb0_Local28_0* p4 = l2.m_ptr;
    u32 v3 = self->field_36c;
    bool r0 = Unk_c178a0_call(reinterpret_cast<const Unk_c178a0*>(p4), v3);
    Unk_c06eb0_Local28_0* p5 = l2.m_ptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c06eb0_Local28_0_48*>(&p5->field_48)->vf3();
        l2.m_ptr = nullptr;
    }
    if (!r0) {
        return false;
    }
    u32 v4 = self->field_36c;
    if (v4 != 0) {
        return true;
    }
    void* p6 = self->field_90;
    if (p6 != nullptr) {
        new (&l2) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p6)));
    } else {
        l2.m_ptr = nullptr;
    }
    Unk_c06eb0_Local28_0* p7 = l2.m_ptr;
    Unk_c06eb0_Local28_0_780* p8 = p7->field_780;
    u8 v5 = self->field_370;
    p8->field_81 = v5;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c06eb0_Local28_0_48*>(&p7->field_48)->vf3();
        l2.m_ptr = nullptr;
    }
    void* p9 = self->field_90;
    if (p9 != nullptr) {
        new (&l2) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p9)));
    } else {
        l2.m_ptr = nullptr;
    }
    Unk_c06eb0_Local28_0* p10 = l2.m_ptr;
    u32 v6 = self->field_36c;
    Unk_c178b0(p10, v6);
    Unk_c06eb0_Local28_0* p11 = l2.m_ptr;
    if (p11 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_c06eb0_Local28_0_48*>(&p11->field_48)->vf3();
    l2.m_ptr = nullptr;
    return true;
}
