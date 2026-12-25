// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_13439d0_Self {
    u8 _0[0x5cb];
    u8 field_5cb;
    u8 _5cc[0x1];
    u8 field_5cd;
};
PKMN_OFFSET_ASSERT(Unk_13439d0_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_13439d0_Self, field_5cd, 0x5cd);
struct Unk_13439d0_Local40;
struct Unk_5cfad0_Literal {
    Unk_13439d0_Local40 Unk_5cfad0() const;
};
struct Unk_13439d0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13439d0_Local40_18;
struct Unk_13439d0_Local40 {
    u8 _0[0x18];
    Unk_13439d0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13439d0_Local40, field_18, 0x18);
struct Unk_13439d0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13439d0_Local40_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_1351510_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_1351510_Arg3* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_1351510_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2431748 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_13510b0(u64, void*, void*, void*);
extern u32 Unk_2771620;

// 0x71013439d0
void Unk_13439d0(void* a0) {
    Unk_13439d0_Self* self = static_cast<Unk_13439d0_Self*>(a0);
    if (self->field_5cb != 0) {
        return;
    }
    self->field_5cb = 1;
    if (self->field_5cd != 0) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
        return;
    }
    Unk_13439d0_Local40 l0 = (&Unk_2431748)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13439d0_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13439d0_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
}

// 0x7101351510
bool Unk_1351510(u64 a0, void* a1, void* a2, void* a3) {
    Unk_1351510_Arg3* p3_ = static_cast<Unk_1351510_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3_);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p3_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p3_->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p3_));
    r1->field_8 = p3_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_23a7aa8* l0;
    u32 v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1351510_Local48_0_48*>(&r1->field_48)->vf2();
        l0 = r1;
        reinterpret_cast<Unk_1351510_Local48_0_48*>(&r1->field_48)->vf2();
        u32 r2 = Unk_13510b0(a0, a1, a2, &l0);
        reinterpret_cast<Unk_1351510_Local48_0_48*>(&r1->field_48)->vf3();
        l0 = nullptr;
        reinterpret_cast<Unk_1351510_Local48_0_48*>(&r1->field_48)->vf3();
        v1 = r2;
    } else {
        l0 = nullptr;
        u32 r3 = Unk_13510b0(a0, a1, a2, &l0);
        v1 = r3;
    }
    return (v1 & 1) != 0;
}
