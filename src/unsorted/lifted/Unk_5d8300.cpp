// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5d8300_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_5d8300_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_2399a88;
struct Unk_2399a38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_2399a38 : Unk_236d378, Unk_2399a38_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_2399a38();
    Unk_2399a88* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2399a38, field_50, 0x50);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5d8300_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399a88* vf2(u64, u64);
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
struct Unk_2399a88 {
    Unk_2399a88(u64);
    u64 _0[0x1];
    Unk_5d8300_Self_8* field_8;
    Unk_2399a88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2399a88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_48, 0x48);
struct Unk_5d8300_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d0f90(void*, const void*, s32, s32);
extern u32 Unk_2771620;
extern u8 Unk_2773691;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_5d8300_Self_8* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_5d8300_Self_8* p0 =
                reinterpret_cast<Unk_5d8300_Self_8**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    field_8 = p1;
    Unk_2773691 = 1;
}

// 0x71005d8300
Unk_2399a38::Unk_2399a38() : Unk_236d378() {
    Unk_5d8300_Self_8* p1 = field_8;
    field_50 = nullptr;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    Unk_2399a88* r2 = p1->vf2(0x358, 8);
    if (r2 == nullptr) {
        p1->vf23();
    }
    new (r2) Unk_2399a88(0x100000);
    r2->field_8 = p1;
    r2->field_10 = r2;
    r2->field_18 = 0x358;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_5d8300_Self_50_48*>(&r2->field_48)->vf2();
    }
    Unk_2399a88* p2 = field_50;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5d8300_Self_50_48*>(&p2->field_48)->vf3();
        field_50 = nullptr;
    }
    field_50 = r2;
    Unk_5d0f90(r2, reinterpret_cast<const void*>("GenericWorkerService"), -1, 0x10);
}
