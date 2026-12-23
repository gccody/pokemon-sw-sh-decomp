// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ceadc0_Table;
struct Unk_ceadc0_Table : flatbuffers::Table {
    const void* field_4() const { return GetPointer<const void*>(4); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
};
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0();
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
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    Unk_23dcdd0(void*, void*, void*);
    u8 _58[0x314];
};
struct Unk_23e44b8 : Unk_23dcdd0 {
    ~Unk_23e44b8();
    Unk_23e44b8(void*, void*, void*);
    u32 field_36c;
    u8 _370[0x140];
    u64 field_4b0;
    u64 field_4b8;
    f32 field_4c0;
    f32 field_4c4;
    u32 field_4c8;
    u8 _4cc[0x4];
    u64 field_4d0;
    bool field_4d8;
    u8 _4d9[0x7];
    u8 field_4e0[0x50];
    u8 field_530[0x50];
    u64 field_580;
    u64 field_588;
    bool field_590;
    u8 _591[0x7];
    u8 field_598[0x20];
    u64 field_5b8;
    u64 field_5c0;
    u32 field_5c8;
    u8 _5cc[0x4];
    u8 field_5d0[0x18];
    u64 field_5e8;
    u64 field_5f0;
    u32 field_5f8;
    u8 _5fc[0x4];
    u8 field_600[0x18];
    u64 field_618;
    u64 field_620;
    u32 field_628;
    u8 _62c[0x4];
    u32 field_630;
    u8 field_634;
};
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_634, 0x634);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_c6cf50(Unk_23dcdd0*, const u64&, s32);
void Unk_c6cfa0(void*, void*, void*, u32);
extern u32 Unk_2771620;
extern u8 Unk_27db8e0;
extern u8 Unk_27db900;
extern u8 Unk_27db940;
extern u8 Unk_27db920;

// 0x7100ceadc0
Unk_23e44b8::Unk_23e44b8(void* a0, void* a1, void* a2)
    : Unk_23dcdd0(a0, a1, const_cast<void*>(static_cast<const Unk_ceadc0_Table*>(a2)->field_4())) {
    field_4b0 = 0xcbf29ce484222645;
    field_4b8 = 0xcbf29ce484222645;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c0) = 0;
    field_4c8 = 0x40;
    field_4d0 = 0;
    field_4d8 = false;
    memset(field_4e0, 0, 0x48);
    memset(field_530, 0, 0x44);
    field_580 = 0xcbf29ce484222645;
    field_588 = 0xcbf29ce484222645;
    field_590 = false;
    memset(field_598, 0, 0x20);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_5b8 = v3;
    field_5c0 = 0;
    field_5c8 = 0;
    memset(field_5d0, 0, 0x18);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_5e8 = v7;
    field_5f0 = 0;
    field_5f8 = 0;
    memset(field_600, 0, 0x18);
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    field_618 = v11;
    field_620 = 0;
    field_628 = 0;
    field_630 = 0;
    field_634 = 1;
    field_4b0 = static_cast<const Unk_ceadc0_Table*>(a2)->field_6();
    field_4b8 = static_cast<const Unk_ceadc0_Table*>(a2)->field_8();
    field_4c0 = static_cast<const Unk_ceadc0_Table*>(a2)->field_a();
    field_4c4 = static_cast<const Unk_ceadc0_Table*>(a2)->field_c();
    u64 l0;
    l0 = 0x234c36021969e22c;
    Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(this), l0, -1);
    l0 = 0x5786da253398ee7b;
    Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(this), l0, -1);
    l0 = 0x73e9feb1a72e2f94;
    Unk_c6cfa0(this, &l0, &Unk_27db8e0, static_cast<u32>(-1));
    l0 = 0x73e9feb1a72e2f94;
    Unk_c6cfa0(this, &l0, &Unk_27db900, static_cast<u32>(-1));
    l0 = 0x47ac155f7fee7841;
    Unk_c6cfa0(this, &l0, &Unk_27db940, static_cast<u32>(-1));
    l0 = 0xe2cf8b19888d9026;
    Unk_c6cfa0(this, &l0, &Unk_27db940, static_cast<u32>(-1));
    l0 = 0x8a12aee280761899;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x792a928c153e0d12;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x6b2edbb4bdbd8c0;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x26f2c5effa5ded0a;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x3208c99bf77ad88;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x6f5219bc93e1a612;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0xda9df589081ded6;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0xc53b24e07454714;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0xa8a1795ed0f39ac4;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0xc0146af65a09842d;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x43a9f85eb5862e33;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0xd43a5590b25addc7;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0x8f5302646af933b1;
    Unk_c6cfa0(this, &l0, &Unk_27db920, static_cast<u32>(-1));
    l0 = 0xcccc335a3a5fab25;
    Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(this), l0, -1);
    field_36c |= 4;
}
