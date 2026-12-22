// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_cb56c0_Self_50;
struct Unk_cb56c0_Self_58;
struct Unk_23e11d0_0 {
    virtual ~Unk_23e11d0_0() {}
};
struct Unk_23e11d0 : Unk_23e11d0_0 {
    ~Unk_23e11d0();
    static void operator delete(void*) {}
    u8 _8[0x40];
    u64 field_48;
    Unk_cb56c0_Self_50* field_50;
    Unk_cb56c0_Self_58* field_58;
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_78, 0x78);
struct Unk_cb56c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb56c0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cb56c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb56c0_Self_58, field_48, 0x48);
struct Unk_cb56c0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb56c0_Self_50, field_48, 0x48);
struct Unk_cb6a80_Self_68;
struct Unk_cb6a80_Self_288;
struct Unk_23e1258_0 {
    virtual ~Unk_23e1258_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e1258_48 {
    virtual ~Unk_23e1258_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e1258 : Unk_23e1258_0, Unk_23e1258_48 {
    ~Unk_23e1258();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x8];
    Unk_cb6a80_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u8 field_170[0x118];
    Unk_cb6a80_Self_288* field_288;
    u16 field_290;
};
PKMN_OFFSET_ASSERT(Unk_23e1258, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23e1258, field_290, 0x290);
struct Unk_cb6a80_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb6a80_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cb6a80_Self_68 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb6a80_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cb6a80_Self_68, field_170, 0x170);
struct Unk_cb6a80_Self_288 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb6a80_Self_288, field_48, 0x48);
struct Unk_23dd4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd4d8() {}
};
void Unk_cb6bc0(void*);
void Unk_cb6390(void*);
void Unk_5c7ab0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_5c6a10(void*);

// 0x7100cb56c0
Unk_23e11d0::~Unk_23e11d0() {
    Unk_cb56c0_Self_50* p0 = field_50;
    if (p0 != nullptr) {
        Unk_cb6bc0(p0);
    }
    Unk_cb56c0_Self_58* p1 = field_58;
    if (p1 != nullptr) {
        Unk_cb6390(p1);
        field_70 = 0;
        Unk_cb56c0_Self_58* p2 = field_58;
        field_78 = 0;
        field_58 = nullptr;
        field_60 = 0xcbf29ce484222645;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_cb56c0_Self_58_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_58 = nullptr;
        field_60 = 0xcbf29ce484222645;
        field_70 = 0;
        field_78 = 0;
    }
    Unk_cb56c0_Self_50* p3 = field_50;
    field_50 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cb56c0_Self_50_48*>(&p3->field_48)->vf3();
    }
    Unk_cb56c0_Self_58* p4 = field_58;
    field_48 = 0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_cb56c0_Self_58_48*>(&p4->field_48)->vf3();
        field_58 = nullptr;
    }
    Unk_cb56c0_Self_50* p5 = field_50;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cb56c0_Self_50_48*>(&p5->field_48)->vf3();
        field_50 = nullptr;
    }
}

// 0x7100cb6a80
Unk_23e1258::~Unk_23e1258() {
    Unk_cb6a80_Self_288* p0 = field_288;
    field_288 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cb6a80_Self_288_48*>(&p0->field_48)->vf3();
    }
    Unk_5c7ab0(field_170);
    Unk_cb6a80_Self_68* p1 = field_68;
    if (p1 != nullptr && p1->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_60);
        Unk_cb6a80_Self_68* p2 = field_68;
        field_68 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_cb6a80_Self_68_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_cb6a80_Self_288* p3 = field_288;
    field_290 = 0;
    field_58 = 0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cb6a80_Self_288_48*>(&p3->field_48)->vf3();
        field_288 = nullptr;
    }
    Unk_5c6a10(field_170);
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23dd4d8;
    Unk_cb6a80_Self_68* p4 = field_68;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_60);
        Unk_cb6a80_Self_68* p5 = field_68;
        field_68 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_cb6a80_Self_68_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v0 = field_f8;
    if (v0 != 0) {
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_110);
    }
    u64 v1 = field_78;
    if (v1 != 0) {
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_90);
    }
    Unk_cb6a80_Self_68* p6 = field_68;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cb6a80_Self_68_48*>(&p6->field_48)->vf3();
        field_68 = nullptr;
    }
}
