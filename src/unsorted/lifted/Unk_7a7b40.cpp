// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_7a7b40_Local50 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    bool field_11;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local50, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local50, field_12, 0x12);
struct Unk_23a0e68;
struct Unk_7a7b40_Local90 {
    void* field_0;
    Unk_23a0e68* field_8;
    u64 field_10;
    u8 field_18[0x20];
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Local90, field_38, 0x38);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7a7b40_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_7a7b40_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_7a7b40_Local90_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a7b40_Self_100 {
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
    virtual void vf17(void*, void*);
    u8 _8[0x5d0];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7a7b40_Self_100, field_5d8, 0x5d8);
struct Unk_7a7b40_Self {
    u64 _0[0x1];
    Unk_7a7b40_Self_8* field_8;
    u8 _10[0xf0];
    Unk_7a7b40_Self_100* field_100;
    void* field_108;
    void* field_110;
    void* field_118;
};
PKMN_OFFSET_ASSERT(Unk_7a7b40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7a7b40_Self, field_118, 0x118);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71007a7b40
void Unk_7a7b40(void* a0, u64 a1, bool a2) {
    Unk_7a7b40_Self* self = static_cast<Unk_7a7b40_Self*>(a0);
    u64 l1;
    Unk_7a7b40_Local50 l0;
    l0.field_0 = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = nullptr;
    l1 = a1;
    l0.field_12 = false;
    l0.field_10 = false;
    l0.field_11 = (a2 & 1) != 0;
    l0.field_8 = 0;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_118), &l1,
               static_cast<Unk_239a418*>(self->field_108));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_100->field_5d8), self->field_110,
                     *reinterpret_cast<Unk_239a418*>(self->field_108));
    l0.field_0 = self->field_110;
    Unk_7a7b40_Local90 l2;
    memset(l2.field_18, 0, 0x20);
    l2.field_0 = nullptr;
    l2.field_8 = nullptr;
    l2.field_10 = 0;
    l2.field_38 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l2) + 0x3a) = 0xffff;
    Unk_7a7b40_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_7a7b40_Local90_8_48*>(&r1->field_48)->vf2();
    }
    void* p1 = self->field_118;
    u64 l3;
    l3 = 0x5da573220eaf9be8;
    Unk_67d450(static_cast<Unk_239a418*>(p1), &l3, static_cast<Unk_239a418*>(self->field_108));
    l2.field_0 = self->field_108;
    void* p2 = self->field_118;
    l3 = 0x5da574220eaf9d9b;
    Unk_67d450(static_cast<Unk_239a418*>(p2), &l3, reinterpret_cast<Unk_239a418*>(r1));
    l2.field_8 = r1;
    self->field_100->vf17(&l0, &l2);
    if (r1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7a7b40_Local90_8_48*>(&r1->field_48)->vf3();
}
