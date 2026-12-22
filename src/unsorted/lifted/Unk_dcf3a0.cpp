// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2399708_Arg;
struct Unk_5d1b50;
struct Unk_dcf540;
struct Unk_dcf540_arg1;
struct Unk_dcf550;
struct Unk_dcf550_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_dcf3a0_Self_8;
struct Unk_2399928;
struct Unk_dcf3a0_Self {
    u64 _0[0x1];
    Unk_dcf3a0_Self_8* field_8;
    u8 _10[0x38];
    u8 field_48[0x338];
    Unk_2399928* field_380;
};
PKMN_OFFSET_ASSERT(Unk_dcf3a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dcf3a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcf3a0_Self, field_380, 0x380);
struct Unk_dcf3a0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_dcf3a0_Self_8 {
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
    Unk_dcf3a0_Self_8* field_8;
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
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_dcf520(void*);
void Unk_dcf530_update();
void Unk_dcf540_set(const Unk_dcf540*, Unk_dcf540_arg1*);
void Unk_dcf550_set(const Unk_dcf550*, Unk_dcf550_arg1*);
extern u32 Unk_2771620;

// 0x7100dcf3a0
Unk_2399928* Unk_dcf3a0(void* a0, void* a1) {
    Unk_dcf3a0_Self* self = static_cast<Unk_dcf3a0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_2399928* p0 = self->field_380;
    self->field_380 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dcf3a0_Self_380_48*>(&p0->field_48)->vf3();
    }
    Unk_dcf3a0_Self_8* p1 = self->field_8;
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
        reinterpret_cast<Unk_dcf3a0_Self_380_48*>(&r1->field_48)->vf2();
    }
    Unk_2399928* p2 = self->field_380;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dcf3a0_Self_380_48*>(&p2->field_48)->vf3();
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
    r1->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcf520));
    r1->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcf530_update));
    r1->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcf540_set));
    r1->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_dcf550_set));
    return self->field_380;
}
