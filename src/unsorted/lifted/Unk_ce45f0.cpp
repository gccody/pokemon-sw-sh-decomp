// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ce45f0_Self_3a0;
struct Unk_ce45f0_Self_3c0;
struct Unk_ce45f0_Self_3e0;
struct Unk_ce45f0_Self_3e8;
struct Unk_ce45f0_Self_490;
struct Unk_23dc940 {
    ~Unk_23dc940();
    u8 _0[0x3a0];
    Unk_ce45f0_Self_3a0* field_3a0;
    u8 _3a8[0x18];
    Unk_ce45f0_Self_3c0* field_3c0;
    u8 _3c8[0x18];
    Unk_ce45f0_Self_3e0* field_3e0;
    Unk_ce45f0_Self_3e8* field_3e8;
    u8 _3f0[0x30];
    u8 field_420[0x70];
    Unk_ce45f0_Self_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_490, 0x490);
struct Unk_ce45f0_Self_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_490 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_490, field_48, 0x48);
struct Unk_ce45f0_Self_3e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3e8, field_48, 0x48);
struct Unk_ce45f0_Self_3e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3e0, field_48, 0x48);
struct Unk_ce45f0_Self_3c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3c0, field_48, 0x48);
struct Unk_ce45f0_Self_3a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3a0, field_48, 0x48);
struct Unk_23e3bf8_0 {
    virtual ~Unk_23e3bf8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    u8 _8[0x40];
};
struct Unk_23e3bf8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e3bf8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e3bf8 : Unk_23e3bf8_0, Unk_23e3bf8_48, Unk_23e3bf8_50 {
    ~Unk_23e3bf8();
    Unk_23e3bf8() {}
};
void Unk_c54770(u64);
bool Unk_c545c0(u64, u32);
void Unk_c54640(void*, u32);
bool Unk_c546a0(void*);
void Unk_c546d0(u64);
void Unk_ce4730(void*);

// 0x7100ce45f0
void Unk_ce45f0(void* a0) {
    new (a0) Unk_23e3bf8;
    Unk_c54770(reinterpret_cast<u64>(static_cast<Unk_23dc940*>(a0)->field_3e8));
    if (Unk_c545c0(reinterpret_cast<u64>(static_cast<Unk_23dc940*>(a0)->field_3e8), 0)) {
        Unk_c54640(static_cast<Unk_23dc940*>(a0)->field_3e8, 0);
    }
    if (Unk_c545c0(reinterpret_cast<u64>(static_cast<Unk_23dc940*>(a0)->field_3e8), 1)) {
        Unk_c54640(static_cast<Unk_23dc940*>(a0)->field_3e8, 1);
    }
    if (Unk_c546a0(static_cast<Unk_23dc940*>(a0)->field_3e8)) {
        Unk_c546d0(reinterpret_cast<u64>(static_cast<Unk_23dc940*>(a0)->field_3e8));
    }
    Unk_ce45f0_Self_490* p0 = static_cast<Unk_23dc940*>(a0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_490_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_490 = nullptr;
    }
    Unk_ce4730(static_cast<Unk_23dc940*>(a0)->field_420);
    Unk_ce45f0_Self_3e8* p1 = static_cast<Unk_23dc940*>(a0)->field_3e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3e8_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_3e8 = nullptr;
    }
    Unk_ce45f0_Self_3e0* p2 = static_cast<Unk_23dc940*>(a0)->field_3e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3e0_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_3e0 = nullptr;
    }
    Unk_ce45f0_Self_3c0* p3 = static_cast<Unk_23dc940*>(a0)->field_3c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3c0_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_3c0 = nullptr;
    }
    Unk_ce45f0_Self_3a0* p4 = static_cast<Unk_23dc940*>(a0)->field_3a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3a0_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_3a0 = nullptr;
    }
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}
