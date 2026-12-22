// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_239ca40;
struct Unk_619060_0;
struct Unk_d52e60_Self_400;
struct Unk_d52e60_Self {
    u64 _0[0x47];
    u8 field_238;
    u8 _239[0x1];
    u8 field_23a;
    u8 _23b[0x1c5];
    Unk_d52e60_Self_400* field_400;
    u8 _408[0x150];
    u8 field_558;
};
PKMN_OFFSET_ASSERT(Unk_d52e60_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d52e60_Self, field_23a, 0x23a);
PKMN_OFFSET_ASSERT(Unk_d52e60_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_d52e60_Self, field_558, 0x558);
struct Unk_d52e60_Self_400 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d52e60_Self_400, field_60, 0x60);
struct Unk_d53220_Self_568;
struct Unk_d53220_Self_570;
struct Unk_d53220_Self_578;
struct Unk_d53220_Self_580;
struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    u64 _0[0xa6];
    u8 field_530[0x38];
    Unk_d53220_Self_568* field_568;
    Unk_d53220_Self_570* field_570;
    Unk_d53220_Self_578* field_578;
    Unk_d53220_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_580, 0x580);
struct Unk_d53220_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53220_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53220_Self_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53220_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dd610 {
    ~Unk_23dd610();
};
struct Unk_d53220_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53220_Self_580, field_48, 0x48);
struct Unk_d53220_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53220_Self_578, field_48, 0x48);
struct Unk_d53220_Self_570 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53220_Self_570, field_48, 0x48);
struct Unk_d53220_Self_568 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53220_Self_568, field_48, 0x48);
struct Unk_23eb8e0_0 {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23eb8e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23eb8e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23eb8e0 : Unk_23eb8e0_0, Unk_23eb8e0_48, Unk_23eb8e0_50 {
    void vf0();
    Unk_23eb8e0() {}
};
struct Unk_23ddd68_0 {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23ddd68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ddd68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ddd68 : Unk_23ddd68_0, Unk_23ddd68_48, Unk_23ddd68_50 {
    void vf0();
    Unk_23ddd68() {}
};
struct Unk_d545d0_Return;
struct Unk_d55ae0_Self_6b0;
struct Unk_d55ae0_Self_6c0;
struct Unk_d55ae0_Self_6d0;
struct Unk_d55ae0_Self_6e0;
struct Unk_d55ae0_Self_6f8;
struct Unk_23dc940 {
    Unk_d545d0_Return vf34(Unk_239a418_Allocator*);
    ~Unk_23dc940();
    u64 _0[0xd6];
    Unk_d55ae0_Self_6b0* field_6b0;
    u64 field_6b8;
    Unk_d55ae0_Self_6c0* field_6c0;
    u64 field_6c8;
    Unk_d55ae0_Self_6d0* field_6d0;
    u64 field_6d8;
    Unk_d55ae0_Self_6e0* field_6e0;
    u64 field_6e8;
    u8 _6f0[0x8];
    Unk_d55ae0_Self_6f8* field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6f8, 0x6f8);
struct Unk_d545d0_Return_0 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d545d0_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d545d0_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d545d0_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d545d0_Return_0, field_b8, 0xb8);
struct Unk_d545d0_Return {
    Unk_d545d0_Return() {}
    Unk_d545d0_Return(const Unk_d545d0_Return&);
    Unk_d545d0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d545d0_Return, field_0, 0x0);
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
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_619060(Unk_619060_0*, bool, const u64&);

// 0x7100d52e60
void Unk_d52e60(void* a0) {
    Unk_d52e60_Self* self = static_cast<Unk_d52e60_Self*>(a0);
    Unk_d52e60_Self_400* p0 = self->field_400;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p1))) {
        return;
    }
    bool v1;
    if (self->field_238 != 0) {
        u8 v0 = self->field_23a;
        v1 = v0 == 0;
    } else {
        v1 = false;
    }
    if (self->field_558 == v1) {
        return;
    }
    void* p2 = static_cast<u8*>(p1) - 0x50;
    self->field_558 = v1;
    u64 l0;
    l0 = 0;
    Unk_619060(static_cast<Unk_619060_0*>(p2), v1, *&l0);
}

// 0x7100d53220
void Unk_d53220(void* a0) {
    new (a0) Unk_23eb8e0;
    Unk_d53220_Self_580* p0 = static_cast<Unk_23dcdd0*>(a0)->field_580;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d53220_Self_580_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_580 = nullptr;
    }
    Unk_d53220_Self_578* p1 = static_cast<Unk_23dcdd0*>(a0)->field_578;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d53220_Self_578_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_578 = nullptr;
    }
    Unk_d53220_Self_570* p2 = static_cast<Unk_23dcdd0*>(a0)->field_570;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d53220_Self_570_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_570 = nullptr;
    }
    Unk_d53220_Self_568* p3 = static_cast<Unk_23dcdd0*>(a0)->field_568;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d53220_Self_568_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_568 = nullptr;
    }
    new (a0) Unk_23ddd68;
    reinterpret_cast<Unk_23dd610*>(static_cast<Unk_23dcdd0*>(a0)->field_530)->~Unk_23dd610();
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100d545d0
Unk_d545d0_Return Unk_d545d0(void* a0, void* a1) {
    Unk_d545d0_Return result;
    new (&result) Unk_d545d0_Return(
        static_cast<Unk_23dc940*>(a0)->vf34(static_cast<Unk_239a418_Allocator*>(a1)));
    Unk_d545d0_Return_0* p0 = result.field_0;
    p0->field_a0 = static_cast<Unk_23dc940*>(a0)->field_6b8;
    p0->field_a8 = static_cast<Unk_23dc940*>(a0)->field_6c8;
    p0->field_b0 = static_cast<Unk_23dc940*>(a0)->field_6d8;
    p0->field_b8 = static_cast<Unk_23dc940*>(a0)->field_6e8;
    return result;
}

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
