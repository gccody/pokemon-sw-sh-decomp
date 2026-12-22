// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_126f400_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126f400_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126f400_Self_2b0;
struct Unk_126f400_Self {
    u8 _0[0x2b0];
    Unk_126f400_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_126f400_Self, field_2b0, 0x2b0);
struct Unk_126f400_Self_2b0_2e8;
struct Unk_126f400_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_126f400_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_126f400_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_126f400_Self_2b0, field_2e8, 0x2e8);
struct Unk_126f400_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126f400_Self_2b0_2e8, field_48, 0x48);
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
struct Unk_126fb10_Self_0 {
    u8 _0[0x2b0];
    u64 field_2b0;
    u8 _2b8[0x3a4];
    u8 field_65c;
};
PKMN_OFFSET_ASSERT(Unk_126fb10_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_126fb10_Self_0, field_65c, 0x65c);
struct Unk_1271700_Self {
    u8 _0[0x80];
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1271700_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1271700_Self, field_88, 0x88);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
bool Unk_14ab2b0(u64, u64);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x710126f400
void Unk_126f400(void* a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_126f400_Self* self = static_cast<Unk_126f400_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_126f400_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_126f400_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_126f400_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_126f400_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_126f400_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_126f400_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_126f400_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_126f400_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_126f400_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}

// 0x710126f730
void Unk_126f730(void* a0) {
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_5f0);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x710126f770
void Unk_126f770(void* a0) {
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_5f0);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x710126fb10
bool Unk_126fb10(void* a0) {
    Unk_126fb10_Self_0** self = static_cast<Unk_126fb10_Self_0**>(a0);
    Unk_126fb10_Self_0* p0 = *self;
    u64 l0;
    l0 = 0xbf2bb2531b7cde14;
    u64 v0 = p0->field_2b0;
    if ((v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) || p0->field_65c != 0) {
        return false;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p0), false, true);
    return true;
}

// 0x7101271700
void Unk_1271700(void* a0) {
    Unk_1271700_Self* self = static_cast<Unk_1271700_Self*>(a0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), false, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_88), false, true);
}
