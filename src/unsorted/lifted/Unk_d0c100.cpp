// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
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
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x500];
};
struct Unk_d0c100_Self_558;
struct Unk_d0c100_Self_578;
struct Unk_d0c100_Self_580;
struct Unk_d0c100_Self_7e0;
struct Unk_d0c100_Self_7e8;
struct Unk_d0c100_Self_808;
struct Unk_d0c100_Self_bc0;
struct Unk_d0c100_Self_bc8;
struct Unk_d0c100_Self_c00;
struct Unk_d0c100_Self_c10;
struct Unk_23e4758 : Unk_23dcdd0 {
    inline ~Unk_23e4758();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    static void operator delete(void*) {}
    Unk_d0c100_Self_558* field_558;
    u8 _560[0x4];
    u8 field_564[0x14];
    Unk_d0c100_Self_578* field_578;
    Unk_d0c100_Self_580* field_580;
    u8 _588[0x258];
    Unk_d0c100_Self_7e0* field_7e0;
    Unk_d0c100_Self_7e8* field_7e8;
    u64 field_7f0;
    u64 field_7f8;
    u8 _800[0x8];
    Unk_d0c100_Self_808* field_808;
    u8 _810[0x3b0];
    Unk_d0c100_Self_bc0* field_bc0;
    Unk_d0c100_Self_bc8* field_bc8;
    u64 field_bd0;
    u64 field_bd8;
    u8 _be0[0x20];
    Unk_d0c100_Self_c00* field_c00;
    u8 _c08[0x8];
    Unk_d0c100_Self_c10* field_c10;
};
PKMN_OFFSET_ASSERT(Unk_23e4758, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_c10, 0xc10);
struct Unk_23ea898 : Unk_23e4758 {
    inline ~Unk_23ea898();
    static void operator delete(void*) {}
};
struct Unk_23e7750 : Unk_23ea898 {
    ~Unk_23e7750();
    static void operator delete(void*) {}
};
struct Unk_d0c100_Self_c10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_c00_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_bc0_8;
struct Unk_d0c100_Self_bc0 {
    u64 _0[0x1];
    Unk_d0c100_Self_bc0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_bc0, field_8, 0x8);
struct Unk_d0c100_Self_bc0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_bc8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d0c100_Self_808_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_7e0 {
    virtual void vf0();
};
struct Unk_d0c100_Self_7e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d0c100_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_c10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_c10, field_48, 0x48);
struct Unk_d0c100_Self_c00 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_c00, field_48, 0x48);
struct Unk_d0c100_Self_bc0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_bc0_8, field_48, 0x48);
struct Unk_d0c100_Self_808 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_808, field_48, 0x48);
struct Unk_d0c100_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_580, field_48, 0x48);
struct Unk_d0c100_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_578, field_48, 0x48);
struct Unk_d0c100_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_558, field_48, 0x48);
struct Unk_2419f78 {
    virtual ~Unk_2419f78();
    Unk_2419f78() {}
};
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_d0c5d0_Arg1 {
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
    Unk_d0c5d0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u8 _88[0x4];
    u8 field_8c[0xc];
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_a8, 0xa8);
struct Unk_23dd4f8_0 {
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
    u8 _8[0x40];
};
struct Unk_23dd4f8_48 {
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
struct Unk_23dd4f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dd4f8 : Unk_23dd4f8_0, Unk_23dd4f8_48, Unk_23dd4f8_50 {
    void vf0();
    Unk_23dd4f8() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
void Unk_c75110(void*);
extern u32 Unk_2771620;
inline Unk_23e4758::~Unk_23e4758() {
    Unk_d0c100_Self_580* p0 = static_cast<Unk_23e7750*>(this)->field_580;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_580_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23e7750*>(this)->field_580 = nullptr;
    }
    Unk_d0c100_Self_578* p1 = static_cast<Unk_23e7750*>(this)->field_578;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_578_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23e7750*>(this)->field_578 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23e7750*>(this)->field_564));
    Unk_d0c100_Self_558* p2 = static_cast<Unk_23e7750*>(this)->field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_558_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23e7750*>(this)->field_558 = nullptr;
    }
}

inline Unk_23ea898::~Unk_23ea898() {
    new (reinterpret_cast<u8*>(static_cast<Unk_23e7750*>(this)) + 0x800) Unk_2419f78;
    Unk_d0c100_Self_808* p3 = static_cast<Unk_23e7750*>(this)->field_808;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_808_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23e7750*>(this)->field_808 = nullptr;
    }
    Unk_d0c100_Self_7e0* p4 = static_cast<Unk_23e7750*>(this)->field_7e0;
    static_cast<Unk_23e7750*>(this)->field_7e0 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        static_cast<Unk_23e7750*>(this)->field_7e8->vf3(p4,
                                                        static_cast<Unk_23e7750*>(this)->field_7f0,
                                                        static_cast<Unk_23e7750*>(this)->field_7f8);
    }
}

// 0x7100d0c100
Unk_23e7750::~Unk_23e7750() {
    Unk_d0c100_Self_c10* p5 = field_c10;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_c10_48*>(&p5->field_48)->vf3();
        field_c10 = nullptr;
    }
    Unk_d0c100_Self_c00* p6 = field_c00;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_c00_48*>(&p6->field_48)->vf3();
        field_c00 = nullptr;
    }
    Unk_d0c100_Self_bc0* p7 = field_bc0;
    field_bc0 = nullptr;
    if (p7 != nullptr) {
        new (p7) Unk_23a8158;
        Unk_d0c100_Self_bc0_8* p8 = p7->field_8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_d0c100_Self_bc0_8_48*>(&p8->field_48)->vf3();
            p7->field_8 = nullptr;
        }
        field_bc8->vf3(p7, field_bd0, field_bd8);
    }
}

// 0x7100d0c5d0
Unk_2399bf0* Unk_d0c5d0(void*, void* a1, void* a2, void* a3) {
    Unk_d0c5d0_Arg1* p1_ = static_cast<Unk_d0c5d0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2399bf0* r1 = p1_->vf2(0xb0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    u32 v2 = *p3_;
    new (r1) Unk_2399bf0(5);
    new (r1) Unk_23dd4f8;
    r1->field_78 = 0;
    r1->field_80 = 0;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(r1->field_8c),
               static_cast<nn::os::EventClearMode>(1), false);
    r1->field_a8 = v2;
    r1->field_98 = 0;
    r1->field_a0 = v1;
    r1->field_78 = 2;
    Unk_c75110(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
