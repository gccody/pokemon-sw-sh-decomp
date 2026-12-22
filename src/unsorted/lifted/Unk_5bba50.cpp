// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5bba50_Self_48;
struct Unk_5bba50_Self_58;
struct Unk_2398d50 {
    ~Unk_2398d50();
    u64 _0[0x9];
    Unk_5bba50_Self_48* field_48;
    u8 field_50[0x8];
    Unk_5bba50_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2398d50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2398d50, field_100, 0x100);
struct Unk_5bba50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bba50_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bba50_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bba50_Self_58, field_48, 0x48);
struct Unk_5bba50_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bba50_Self_48, field_48, 0x48);
struct Unk_2398d08 {
    virtual ~Unk_2398d08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2398d08() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71005bba50
void Unk_5bba50(void* a0) {
    new (a0) Unk_2398d08;
    new (static_cast<u8*>(a0) + 0x50) Unk_236d3d8;
    Unk_5bba50_Self_58* p0 = static_cast<Unk_2398d50*>(a0)->field_58;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), static_cast<Unk_2398d50*>(a0)->field_50);
        Unk_5bba50_Self_58* p1 = static_cast<Unk_2398d50*>(a0)->field_58;
        static_cast<Unk_2398d50*>(a0)->field_58 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5bba50_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        static_cast<Unk_2398d50*>(a0)->field_58 = nullptr;
    }
    u64 v0 = static_cast<Unk_2398d50*>(a0)->field_e8;
    if (v0 != 0) {
        void* p2 = static_cast<Unk_2398d50*>(a0)->field_100;
        static_cast<Unk_2398d50*>(a0)->field_f0 = 0;
        static_cast<Unk_2398d50*>(a0)->field_f8 = 0;
        static_cast<Unk_2398d50*>(a0)->field_e0 = 0;
        static_cast<Unk_2398d50*>(a0)->field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = static_cast<Unk_2398d50*>(a0)->field_68;
    if (v1 != 0) {
        void* p3 = static_cast<Unk_2398d50*>(a0)->field_80;
        static_cast<Unk_2398d50*>(a0)->field_70 = 0;
        static_cast<Unk_2398d50*>(a0)->field_78 = 0;
        static_cast<Unk_2398d50*>(a0)->field_60 = 0;
        static_cast<Unk_2398d50*>(a0)->field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_5bba50_Self_58* p4 = static_cast<Unk_2398d50*>(a0)->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_5bba50_Self_58_48*>(&p4->field_48)->vf3();
        static_cast<Unk_2398d50*>(a0)->field_58 = nullptr;
    }
    Unk_5bba50_Self_48* p5 = static_cast<Unk_2398d50*>(a0)->field_48;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_5bba50_Self_48_48*>(&p5->field_48)->vf3();
        static_cast<Unk_2398d50*>(a0)->field_48 = nullptr;
    }
    static_cast<Unk_2398d50*>(a0)->~Unk_2398d50();
    operator delete(a0);
}
