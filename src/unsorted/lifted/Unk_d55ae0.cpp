// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d55ae0_Self_6b0;
struct Unk_d55ae0_Self_6c0;
struct Unk_d55ae0_Self_6d0;
struct Unk_d55ae0_Self_6e0;
struct Unk_d55ae0_Self_6f8;
struct Unk_23dc940 {
    ~Unk_23dc940();
    u64 _0[0xd6];
    Unk_d55ae0_Self_6b0* field_6b0;
    u8 _6b8[0x8];
    Unk_d55ae0_Self_6c0* field_6c0;
    u8 _6c8[0x8];
    Unk_d55ae0_Self_6d0* field_6d0;
    u8 _6d8[0x8];
    Unk_d55ae0_Self_6e0* field_6e0;
    u8 _6e8[0x10];
    Unk_d55ae0_Self_6f8* field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6f8, 0x6f8);
struct Unk_d55ae0_Self_6f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d55ae0_Self_6e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d55ae0_Self_6d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d55ae0_Self_6c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d55ae0_Self_6b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d55ae0_Self_6f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d55ae0_Self_6f8, field_48, 0x48);
struct Unk_d55ae0_Self_6e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d55ae0_Self_6e0, field_48, 0x48);
struct Unk_d55ae0_Self_6d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d55ae0_Self_6d0, field_48, 0x48);
struct Unk_d55ae0_Self_6c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d55ae0_Self_6c0, field_48, 0x48);
struct Unk_d55ae0_Self_6b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d55ae0_Self_6b0, field_48, 0x48);
struct Unk_23ebb88_0 {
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
struct Unk_23ebb88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ebb88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ebb88 : Unk_23ebb88_0, Unk_23ebb88_48, Unk_23ebb88_50 {
    void vf0();
    Unk_23ebb88() {}
};

// 0x7100d55ae0
void Unk_d55ae0(void* a0) {
    new (a0) Unk_23ebb88;
    Unk_d55ae0_Self_6f8* p0 = static_cast<Unk_23dc940*>(a0)->field_6f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d55ae0_Self_6f8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6f8 = nullptr;
    }
    Unk_d55ae0_Self_6e0* p1 = static_cast<Unk_23dc940*>(a0)->field_6e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d55ae0_Self_6e0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6e0 = nullptr;
    }
    Unk_d55ae0_Self_6d0* p2 = static_cast<Unk_23dc940*>(a0)->field_6d0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d55ae0_Self_6d0_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6d0 = nullptr;
    }
    Unk_d55ae0_Self_6c0* p3 = static_cast<Unk_23dc940*>(a0)->field_6c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d55ae0_Self_6c0_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6c0 = nullptr;
    }
    Unk_d55ae0_Self_6b0* p4 = static_cast<Unk_23dc940*>(a0)->field_6b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d55ae0_Self_6b0_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_6b0 = nullptr;
    }
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}
