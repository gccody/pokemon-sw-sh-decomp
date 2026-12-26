// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_67bdb0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_1343ab0_Self_8 {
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
    Unk_1343ab0_Self_8* field_8;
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
struct Unk_1343ab0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1343ab0_Self_610_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1343ab0_Self_610;
struct Unk_1343ab0_Self {
    u64 _0[0x1];
    Unk_1343ab0_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x508];
    void* field_608;
    Unk_1343ab0_Self_610* field_610;
    void* field_618;
    u8 _620[0x30];
    void* field_650;
};
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self, field_650, 0x650);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_1343ab0_Self_610_2e8;
struct Unk_1343ab0_Self_610 {
    u64 _0[0x5d];
    Unk_1343ab0_Self_610_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self_610, field_2e8, 0x2e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_1343ab0_Self_610_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1343ab0_Self_610_2e8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1312f50(void*);
void Unk_13149a0(void*, u32, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_e83c60(u64, void*);
extern u32 Unk_2771620;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101343ab0
void Unk_1343ab0(void* a0) {
    Unk_1343ab0_Self* self = static_cast<Unk_1343ab0_Self*>(a0);
    Unk_1343ab0_Self_8* p0 = self->field_8;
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
    new (r1) Unk_23a0e68(0x100);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1343ab0_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_1312f50(self->field_608);
    Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
    void* p2 = self->field_608;
    Unk_24ba4e0_Data_0_1e8* p3 = p1->field_1e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf2();
    }
    Unk_13149a0(p2, 0, p3);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf3();
    }
    void* p4 = self->field_618;
    u64 l0;
    l0 = 0x6415f8874cbb23f7;
    Unk_1343ab0_Self_610_2e8* p5 = self->field_610->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1343ab0_Self_610_2e8_48*>(&p5->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p5));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1343ab0_Self_610_2e8_48*>(&p5->field_48)->vf3();
    }
    void* p6 = self->field_608;
    Unk_1343ab0_Self_610_2e8_48* p7 =
        reinterpret_cast<Unk_1343ab0_Self_610_2e8_48*>(&self->field_610->field_2e8->field_48);
    Unk_1343ab0_Self_610_2e8* p8 = self->field_610->field_2e8;
    if (p8 != nullptr) {
        p7->vf2();
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p6), r1, *reinterpret_cast<Unk_239a418*>(p8));
    p7->vf3();
    Unk_e83ac0(self->field_100, "pane_T_message_00",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r1)), 0xa);
    Unk_e83c60(reinterpret_cast<u64>(self->field_100), self->field_650);
    if (r1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1343ab0_Result1_48*>(&r1->field_48)->vf3();
}
