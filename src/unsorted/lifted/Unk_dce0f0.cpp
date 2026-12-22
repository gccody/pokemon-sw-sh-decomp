// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2399708_Arg;
struct Unk_239a418;
struct Unk_5d1b50;
struct Unk_dcec60;
struct Unk_dcec60_arg1;
struct Unk_dcec70;
struct Unk_dcec70_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23dd820;
struct Unk_dce0f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23dd820* vf2(u64, u64);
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
struct Unk_23dd820 {
    Unk_23dd820(void*, void*, void*);
    u64 _0[0x1];
    Unk_dce0f0_Arg1* field_8;
    Unk_23dd820* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x530];
    bool field_558;
    u8 _559[0x7];
    u64 field_560;
    u64 field_568;
    u32 field_570;
    u8 _574[0x4];
    u64 field_578;
    u16 field_580;
    u8 _582[0x1a];
    u32 field_59c;
};
PKMN_OFFSET_ASSERT(Unk_23dd820, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_59c, 0x59c);
struct Unk_dce0f0_Local68_18;
struct Unk_dce0f0_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_dce0f0_Local68_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_dce0f0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dce0f0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dce0f0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dce0f0_Local68, field_18, 0x18);
struct Unk_dce0f0_Local68_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dce0f0_Local68_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dce0f0_Local68_18, field_48, 0x48);
struct Unk_23f0000_0 {
    virtual ~Unk_23f0000_0();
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
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    u8 _8[0x40];
};
struct Unk_23f0000_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0000_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0000 : Unk_23f0000_0, Unk_23f0000_48, Unk_23f0000_50 {
    ~Unk_23f0000();
    Unk_23f0000() {}
};
struct Unk_dceac0_Self_8;
struct Unk_2399928;
struct Unk_dceac0_Self {
    u64 _0[0x1];
    Unk_dceac0_Self_8* field_8;
    u8 _10[0x38];
    u8 field_48[0x338];
    Unk_2399928* field_380;
};
PKMN_OFFSET_ASSERT(Unk_dceac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dceac0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dceac0_Self, field_380, 0x380);
struct Unk_dceac0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dceac0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399928* vf2(u64, u64);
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
struct Unk_2399928 {
    Unk_2399928(Unk_2399708_Arg*, bool);
    u64 _0[0x1];
    Unk_dceac0_Self_8* field_8;
    Unk_2399928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x250];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c0, 0x2c0);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dd7620_Self_440;
struct Unk_dd7620_Self_538;
struct Unk_dd7620_Self_648;
struct Unk_dd7620_Self {
    u64 _0[0x2];
    u8 field_10[0x1d0];
    u8 field_1e0[0x240];
    u8 field_420[0x20];
    Unk_dd7620_Self_440* field_440;
    u8 _448[0xc0];
    void* field_508;
    u8 field_510[0x20];
    u8 field_530[0x8];
    Unk_dd7620_Self_538* field_538;
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u64 field_558;
    u8 field_560[0x60];
    u64 field_5c0;
    u64 field_5c8;
    u64 field_5d0;
    u64 field_5d8;
    u8 field_5e0[0x60];
    u8 field_640[0x8];
    Unk_dd7620_Self_648* field_648;
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u8 field_670[0x60];
    u64 field_6d0;
    u64 field_6d8;
    u64 field_6e0;
    u64 field_6e8;
    u8 field_6f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_dd7620_Self, field_6f0, 0x6f0);
struct Unk_dd7620_Self_648_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd7620_Self_538_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd7620_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd7620_Self_648 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7620_Self_648, field_48, 0x48);
struct Unk_dd7620_Self_538 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7620_Self_538, field_48, 0x48);
struct Unk_dd7620_Self_440 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd7620_Self_440, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c6cfa0(void*, void*, void*, u32);
extern u32 Unk_2771620;
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_dcec40(void*);
void Unk_dcec50_update();
void Unk_dcec60_set(const Unk_dcec60*, Unk_dcec60_arg1*);
void Unk_dcec70_set(const Unk_dcec70*, Unk_dcec70_arg1*);
void* Unk_dce9d0(void*);
void* Unk_dcf2b0(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_dd78e0(void*, void*);
void Unk_dd2c30(void*);
void Unk_dd7320(void*);
void Unk_dd77c0(void*);

// 0x7100dce0f0
Unk_23dd820* Unk_dce0f0(u64, void* a1, void* a2, void* a3, void* a4) {
    Unk_dce0f0_Arg1* p1_ = static_cast<Unk_dce0f0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p4_ = static_cast<void**>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23dd820* r1 = p1_->vf2(0x5a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23dd820(*p2_, a3, *p4_);
    r1->field_558 = false;
    r1->field_578 = 0;
    r1->field_570 = 0;
    r1->field_568 = 0;
    r1->field_560 = 0;
    new (r1) Unk_23f0000;
    r1->field_580 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x594) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x584) = 0;
    r1->field_59c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x58c) = 0;
    u64 l1;
    Unk_dce0f0_Local68 l0;
    l0.field_18 = nullptr;
    l1 = 0x259713afb4e2fd5d;
    l0.field_0 = 0x948fda59bd23598d;
    l0.field_8 = reinterpret_cast<u64>("PartsA3");
    l0.field_10 = 7;
    Unk_c6cfa0(r1, &l1, &l0, static_cast<u32>(-1));
    Unk_dce0f0_Local68_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dce0f0_Local68_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x5a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100dceac0
Unk_2399928* Unk_dceac0(void* a0, void* a1) {
    Unk_dceac0_Self* self = static_cast<Unk_dceac0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_2399928* p0 = self->field_380;
    self->field_380 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dceac0_Self_380_48*>(&p0->field_48)->vf3();
    }
    Unk_dceac0_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_2399928* r1 = p1->vf2(0x320, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_2399928(reinterpret_cast<Unk_2399708_Arg*>(self->field_48), true);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x320;
    r1->field_20 = 0x10;
    --r0->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_dceac0_Self_380_48*>(&r1->field_48)->vf2();
    }
    Unk_2399928* p2 = self->field_380;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dceac0_Self_380_48*>(&p2->field_48)->vf3();
        self->field_380 = nullptr;
    }
    self->field_380 = r1;
    u64 v1 = r1->field_2a8;
    u64* p3;
    if (v1 != 0) {
        r1->field_2b0 = 0;
        r1->field_2b8 = 0;
        r1->field_2a0 = 0;
        r1->field_2a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u64*>(r1->field_2c0));
        p3 = reinterpret_cast<u64*>(r1->field_2c0);
    } else {
        p3 = reinterpret_cast<u64*>(r1->field_2c0);
    }
    *p3 = *p1_;
    r1->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcec40));
    r1->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcec50_update));
    r1->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcec60_set));
    r1->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcec70_set));
    return self->field_380;
}

// 0x7100dd2b20
void Unk_dd2b20(u64 a0) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    do {
        void* r0 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50)->vf0();
        void* r1 = Unk_dce9d0(r0);
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1))) {
            if (!(*p3)->vf17()) {
                (*p3)->vf16();
            }
        }
        p3 = p3 + 1;
    } while (p3 != p2);
    Unk_27d6158_Data_0_b0_0** p4 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p5 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p6 = p4;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        void* r2 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p6)->field_50)->vf0();
        void* r3 = Unk_dcf2b0(r2);
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), static_cast<Unk_239a418_Type*>(r3))) {
            p6 = p6 + 1;
        } else {
            if (!(*p6)->vf17()) {
                (*p6)->vf16();
                p6 = p6 + 1;
            } else {
                p6 = p6 + 1;
            }
        }
    }
}

// 0x7100dd7620
void Unk_dd7620(void* a0) {
    Unk_dd7620_Self* self = static_cast<Unk_dd7620_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x640) Unk_236d3d8;
    Unk_dd7620_Self_648* p0 = self->field_648;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_640);
        Unk_dd7620_Self_648* p1 = self->field_648;
        self->field_648 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_dd7620_Self_648_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_648 = nullptr;
    }
    u64 v0 = self->field_6d8;
    if (v0 != 0) {
        void* p2 = self->field_6f0;
        self->field_6e8 = 0;
        self->field_6e0 = 0;
        self->field_6d8 = 0;
        self->field_6d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_658;
    if (v1 != 0) {
        void* p3 = self->field_670;
        self->field_668 = 0;
        self->field_660 = 0;
        self->field_658 = 0;
        self->field_650 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_dd7620_Self_648* p4 = self->field_648;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_dd7620_Self_648_48*>(&p4->field_48)->vf3();
        self->field_648 = nullptr;
    }
    Unk_dd7620_Self_538* p5 = self->field_538;
    new (reinterpret_cast<u8*>(self) + 0x530) Unk_236d3d8;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_530);
        Unk_dd7620_Self_538* p6 = self->field_538;
        self->field_538 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_dd7620_Self_538_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_538 = nullptr;
    }
    u64 v2 = self->field_5c8;
    if (v2 != 0) {
        void* p7 = self->field_5e0;
        self->field_5d8 = 0;
        self->field_5d0 = 0;
        self->field_5c8 = 0;
        self->field_5c0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_548;
    if (v3 != 0) {
        void* p8 = self->field_560;
        self->field_558 = 0;
        self->field_550 = 0;
        self->field_548 = 0;
        self->field_540 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_dd7620_Self_538* p9 = self->field_538;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_dd7620_Self_538_48*>(&p9->field_48)->vf3();
        self->field_538 = nullptr;
    }
    void* p10 = self->field_508;
    self->field_508 = nullptr;
    if (p10 != nullptr) {
        Unk_dd78e0(self->field_510, p10);
    }
    Unk_dd2c30(self->field_420);
    Unk_dd7620_Self_440* p11 = self->field_440;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_dd7620_Self_440_48*>(&p11->field_48)->vf3();
        self->field_440 = nullptr;
    }
    Unk_dd7320(self->field_1e0);
    Unk_dd77c0(self->field_10);
}
