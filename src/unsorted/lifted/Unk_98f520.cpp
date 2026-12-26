// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23c4ef0_Poke;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23c44f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23c44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c44f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c44f8 : Unk_23c44f8_0, Unk_23c44f8_48, Unk_23c44f8_50 {
    void vf0();
    Unk_23c44f8();
    u8 _58[0x28];
};
struct Unk_23c2e90 : Unk_23c44f8 {
    void vf0();
    Unk_23c2e90(void*, u32);
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    u32 field_100;
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_104, 0x104);
struct Unk_98f520_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98f520_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_98f520_Arg1, field_20, 0x20);
struct Unk_9abed0_Self_8_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_548 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_548, field_48, 0x48);
struct Unk_9abed0_Self_8_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_550 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_550, field_48, 0x48);
struct Unk_9abed0_Self_8_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_558 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_558, field_48, 0x48);
struct Unk_9abed0_Self_8_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_560 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_560, field_48, 0x48);
struct Unk_9abed0_Self_8_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_568 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_568, field_48, 0x48);
struct Unk_9abed0_Self_8_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_570 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_570, field_48, 0x48);
struct Unk_9abed0_Self_8_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9abed0_Self_8_578 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8_578, field_48, 0x48);
struct Unk_9abed0_Self_8 {
    u64 _0[0xa9];
    Unk_9abed0_Self_8_548* field_548;
    Unk_9abed0_Self_8_550* field_550;
    Unk_9abed0_Self_8_558* field_558;
    Unk_9abed0_Self_8_560* field_560;
    Unk_9abed0_Self_8_568* field_568;
    Unk_9abed0_Self_8_570* field_570;
    Unk_9abed0_Self_8_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_9abed0_Self_8, field_578, 0x578);
struct Unk_9abed0_Self {
    u64 _0[0x1];
    Unk_9abed0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9abed0_Self, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_9aca80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
};
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_9aca80_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
struct Unk_23c4728_0 {
    virtual ~Unk_23c4728_0();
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
    u8 _8[0x40];
};
struct Unk_23c4728_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c4728_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c4728 : Unk_23c4728_0, Unk_23c4728_48, Unk_23c4728_50 {
    ~Unk_23c4728();
    Unk_23c4728() {}
};
bool Unk_97ef10(Unk_23c4ef0_Poke*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5c5150(void*, u64, u64);
extern u32 Unk_2771620;

// 0x710098f520
Unk_23c2e90::Unk_23c2e90(void* a0, u32 a1) : Unk_23c44f8() {
    Unk_98f520_Arg1* p1_ = static_cast<Unk_98f520_Arg1*>(a0);
    field_88 = 0;
    field_80 = 0;
    field_90 = 0;
    field_98 = 0;
    u64 v0 = p1_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, field_a0);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_80) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    field_100 = a1;
    field_104 = 0;
}

// 0x71009abed0
u32 Unk_9abed0(void* a0) {
    Unk_9abed0_Self* self = static_cast<Unk_9abed0_Self*>(a0);
    Unk_9abed0_Self_8_548* p0 = self->field_8->field_548;
    bool v1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9abed0_Self_8_548_48*>(&p0->field_48)->vf2();
        bool r0 = p0->vf50();
        bool v0;
        if (r0 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p0))) {
            u8 r1 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p0));
            v0 = r1 != 0;
        } else {
            v0 = false;
        }
        reinterpret_cast<Unk_9abed0_Self_8_548_48*>(&p0->field_48)->vf3();
        v1 = v0;
    } else {
        v1 = false;
    }
    Unk_9abed0_Self_8* p1 = self->field_8;
    Unk_9abed0_Self_8_550* p2 = p1->field_550;
    Unk_9abed0_Self_8* p4;
    u32 v3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_9abed0_Self_8_550_48*>(&p2->field_48)->vf2();
        bool r2 = p2->vf50();
        u32 v2;
        if (r2 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p2))) {
            u8 r3 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p2));
            v2 = r3 == 0 ? v1 : v1 | 2;
        } else {
            v2 = v1;
        }
        reinterpret_cast<Unk_9abed0_Self_8_550_48*>(&p2->field_48)->vf3();
        Unk_9abed0_Self_8* p3 = self->field_8;
        p4 = p3;
        v3 = v2;
    } else {
        p4 = p1;
        v3 = v1;
    }
    Unk_9abed0_Self_8_558* p5 = p4->field_558;
    Unk_9abed0_Self_8* p7;
    u32 v5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_9abed0_Self_8_558_48*>(&p5->field_48)->vf2();
        bool r4 = p5->vf50();
        u32 v4;
        if (r4 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p5))) {
            u8 r5 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p5));
            v4 = r5 == 0 ? v3 : v3 | 4;
        } else {
            v4 = v3;
        }
        reinterpret_cast<Unk_9abed0_Self_8_558_48*>(&p5->field_48)->vf3();
        Unk_9abed0_Self_8* p6 = self->field_8;
        p7 = p6;
        v5 = v4;
    } else {
        p7 = p4;
        v5 = v3;
    }
    Unk_9abed0_Self_8_560* p8 = p7->field_560;
    Unk_9abed0_Self_8* p10;
    u32 v7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_9abed0_Self_8_560_48*>(&p8->field_48)->vf2();
        bool r6 = p8->vf50();
        u32 v6;
        if (r6 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p8))) {
            u8 r7 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p8));
            v6 = r7 == 0 ? v5 : v5 | 8;
        } else {
            v6 = v5;
        }
        reinterpret_cast<Unk_9abed0_Self_8_560_48*>(&p8->field_48)->vf3();
        Unk_9abed0_Self_8* p9 = self->field_8;
        p10 = p9;
        v7 = v6;
    } else {
        p10 = p7;
        v7 = v5;
    }
    Unk_9abed0_Self_8_568* p11 = p10->field_568;
    u32 v9;
    Unk_9abed0_Self_8* p13;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_9abed0_Self_8_568_48*>(&p11->field_48)->vf2();
        bool r8 = p11->vf50();
        u32 v8;
        if (r8 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p11))) {
            u8 r9 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p11));
            v8 = r9 == 0 ? v7 : v7 | 0x10;
        } else {
            v8 = v7;
        }
        reinterpret_cast<Unk_9abed0_Self_8_568_48*>(&p11->field_48)->vf3();
        Unk_9abed0_Self_8* p12 = self->field_8;
        v9 = v8;
        p13 = p12;
    } else {
        v9 = v7;
        p13 = p10;
    }
    Unk_9abed0_Self_8_570* p14 = p13->field_570;
    u32 v11;
    Unk_9abed0_Self_8* p16;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_9abed0_Self_8_570_48*>(&p14->field_48)->vf2();
        bool r10 = p14->vf50();
        u32 v10;
        if (r10 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p14))) {
            u8 r11 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p14));
            v10 = r11 == 0 ? v9 : v9 | 0x20;
        } else {
            v10 = v9;
        }
        reinterpret_cast<Unk_9abed0_Self_8_570_48*>(&p14->field_48)->vf3();
        Unk_9abed0_Self_8* p15 = self->field_8;
        v11 = v10;
        p16 = p15;
    } else {
        v11 = v9;
        p16 = p13;
    }
    Unk_9abed0_Self_8_578* p17 = p16->field_578;
    if (p17 == nullptr) {
        return v11;
    }
    reinterpret_cast<Unk_9abed0_Self_8_578_48*>(&p17->field_48)->vf2();
    bool r12 = p17->vf50();
    u32 v12;
    if (r12 && Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p17))) {
        u8 r13 = Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p17));
        v12 = r13 == 0 ? v11 : v11 | 0x40;
    } else {
        v12 = v11;
    }
    reinterpret_cast<Unk_9abed0_Self_8_578_48*>(&p17->field_48)->vf3();
    return v12;
}

// 0x71009aca80
Unk_2399bf0* Unk_9aca80(void*, void* a1) {
    Unk_9aca80_Arg1* p1_ = static_cast<Unk_9aca80_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0x230, 0x10);
    if (r1 != nullptr) {
        new (r1) Unk_2399bf0(1);
        new (r1) Unk_23c4728;
        r1->field_78 = 0;
        Unk_5c5150(r1->field_80, reinterpret_cast<u64>(r1->field_8), 0);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x230;
        r1->field_20 = 0x10;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    new (nullptr) Unk_2399bf0(1);
    __builtin_trap();
}
