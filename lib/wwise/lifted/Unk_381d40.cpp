// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_362ea0_T;
struct Unk_381d40_Self_58;
struct Unk_381d40_Self_68;
struct Unk_381d40_Self {
    u64 _0[0x3];
    u8 field_18[0x18];
    u8 field_30[0x10];
    u8 field_40[0x10];
    void* field_50;
    Unk_381d40_Self_58* field_58;
    void* field_60;
    Unk_381d40_Self_68* field_68;
    u64 field_70;
    u8 _78[0x10];
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_381d40_Self, field_90, 0x90);
struct Unk_381d40_Self_58_0;
struct Unk_381d40_Self_58 {
    Unk_381d40_Self_58_0* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_381d40_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_381d40_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_381d40_Self_58, field_c, 0xc);
struct Unk_381d40_Self_68 {
    virtual void vf0();
};
struct Unk_2382e40 {
    ~Unk_2382e40();
};
struct Unk_381d40_Self_58_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_381d40_Self_58_0, field_8, 0x8);
struct Unk_2382098_0 {
    virtual ~Unk_2382098_0();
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
    virtual void vf70();
    u8 _8[0x10];
};
struct Unk_2382098_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2382098_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2382098 : Unk_2382098_0, Unk_2382098_18, Unk_2382098_30 {
    ~Unk_2382098();
    Unk_2382098() {}
};
void Unk_3a6550(void*);
void Unk_3047c0(s32, void*);
void Unk_3633e0(void*);
void Unk_362f20(Unk_362ea0_T*);
void Unk_381f40(void*);
void Unk_3a46f0(u64);
void Unk_3890c0(void*);
void Unk_38e980(void*);
extern u32 Unk_237e820;

// 0x7100381d40
void Unk_381d40(Unk_381d40_Self* a0) {
    new (a0) Unk_2382098;
    void* p0 = a0->field_18;
    Unk_2382e40* p1 = reinterpret_cast<Unk_2382e40*>(a0->field_30);
    Unk_381d40_Self_58* p2 = a0->field_58;
    if (p2 != nullptr) {
        Unk_381d40_Self_58_0* p3 = p2->field_0;
        Unk_381d40_Self_58_0* p10;
        u32* p11;
        Unk_381d40_Self_58* p12;
        if (p2->field_8 != 0) {
            Unk_381d40_Self_58_0* p4 = p3;
            Unk_381d40_Self_58* p5 = p2;
            Unk_381d40_Self_58_0* p9;
            do {
                void* p6 = p4->field_8;
                Unk_381d40_Self_58* p8;
                if (p6 != nullptr) {
                    u32 v0 = Unk_237e820;
                    Unk_3a6550(p6);
                    Unk_3047c0(v0, p6);
                    Unk_381d40_Self_58* p7 = a0->field_58;
                    p8 = p7;
                } else {
                    p8 = p5;
                }
                p9 = p8->field_0;
                p4 = p4 + 1;
                p5 = p8;
            } while (p4 != &p9[p5->field_8]);
            p10 = p9;
            p11 = &p5->field_8;
            p12 = p5;
        } else {
            p10 = p3;
            p11 = &p2->field_8;
            p12 = p2;
        }
        Unk_381d40_Self_58* p14;
        if (p10 != nullptr) {
            *p11 = 0;
            Unk_3047c0(Unk_237e820, p10);
            p12->field_0 = nullptr;
            p12->field_c = 0;
            Unk_381d40_Self_58* p13 = a0->field_58;
            p14 = p13;
        } else {
            p14 = p12;
        }
        if (p14 != nullptr) {
            Unk_3047c0(Unk_237e820, p14);
        }
        a0->field_58 = nullptr;
    }
    void* p15 = a0->field_88;
    if (p15 != nullptr) {
        Unk_3047c0(Unk_237e820, p15);
    }
    Unk_381d40_Self_68* p16 = a0->field_68;
    if (p16 != nullptr) {
        Unk_3633e0(p16);
        Unk_362f20(reinterpret_cast<Unk_362ea0_T*>(a0->field_68));
        Unk_381d40_Self_68* p17 = a0->field_68;
        if (p17 != nullptr) {
            u32 v1 = Unk_237e820;
            p17->vf0();
            Unk_3047c0(v1, p17);
        }
        a0->field_68 = nullptr;
    }
    void* p18 = a0->field_60;
    if (p18 != nullptr) {
        Unk_3047c0(Unk_237e820, p18);
    }
    void* p19 = a0->field_50;
    if (p19 != nullptr) {
        u32 v2 = Unk_237e820;
        Unk_3a6550(p19);
        Unk_3047c0(v2, p19);
    }
    if (a0->field_70 != 0) {
        Unk_381f40(a0);
    }
    Unk_3a46f0(reinterpret_cast<u64>(p1));
    void* p20 = a0->field_90;
    if (p20 != nullptr) {
        Unk_3047c0(Unk_237e820, p20);
    }
    Unk_2382e40* p21 = reinterpret_cast<Unk_2382e40*>(a0->field_40);
    a0->field_90 = nullptr;
    p21->~Unk_2382e40();
    p1->~Unk_2382e40();
    Unk_3890c0(p0);
    Unk_38e980(a0);
}
