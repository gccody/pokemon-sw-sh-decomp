// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_12ef830;
struct Unk_12ef830_arg1;
struct Unk_12ef840;
struct Unk_12ef840_arg1;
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
struct Unk_2446610;
struct Unk_12eef60_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2446610* vf2(u64, u64);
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
struct Unk_2446610 {
    Unk_2446610(void*, u32, u32, u32);
    u64 _0[0x1];
    Unk_12eef60_Self_8* field_8;
    Unk_2446610* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x2f0];
    struct {
        u64 field_340;
        u64 field_348;
        u64 field_350;
        u64 field_358;
    };
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2446610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2446610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2446610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2446610, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2446610, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2446610, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2446610, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2446610, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_2446610, field_360, 0x360);
struct Unk_12eef60_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eef60_Self {
    u64 _0[0x1];
    Unk_12eef60_Self_8* field_8;
    u8 _10[0x58];
    Unk_2446610* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12eef60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12eef60_Self, field_68, 0x68);
struct Unk_27eeb00_Data_0 {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_27eeb00_Data_0, field_28, 0x28);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_12ef7a0(void*, void*) __attribute__((visibility("hidden")));
void Unk_12ef820_update() __attribute__((visibility("hidden")));
void Unk_12ef830_set(const Unk_12ef830*, Unk_12ef830_arg1*) __attribute__((visibility("hidden")));
void Unk_12ef840_set(const Unk_12ef840*, Unk_12ef840_arg1*) __attribute__((visibility("hidden")));
extern Unk_27eeb00_Data_0* Unk_27eeb00;
extern u32 Unk_2771620;

// 0x71012eef60
void Unk_12eef60(void* a0, bool a1, bool a2) {
    Unk_12eef60_Self* self = static_cast<Unk_12eef60_Self*>(a0);
    Unk_12eef60_Self_8* p0 = self->field_8;
    Unk_27eeb00_Data_0** p1 = &Unk_27eeb00;
    void* p2 = Unk_27eeb00->field_28;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2446610* r1 = p0->vf2(0x3d0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2446610(p2, 1, a1 & 1, a2 & 1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x3d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_12eef60_Self_68_48*>(&r1->field_48)->vf2();
    }
    Unk_2446610* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12eef60_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r1;
    u64 v1 = r1->field_348;
    Unk_12eef60_Self** p4;
    if (v1 != 0) {
        r1->field_350 = 0;
        r1->field_358 = 0;
        r1->field_340 = 0;
        r1->field_348 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_12eef60_Self**>(r1->field_360));
        p4 = reinterpret_cast<Unk_12eef60_Self**>(r1->field_360);
    } else {
        p4 = reinterpret_cast<Unk_12eef60_Self**>(r1->field_360);
    }
    *p4 = self;
    r1->field_340 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12ef7a0));
    r1->field_348 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12ef820_update));
    r1->field_350 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12ef830_set));
    r1->field_358 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12ef840_set));
}
