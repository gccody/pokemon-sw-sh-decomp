// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_eb8930_Params;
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
struct Unk_1435d50_Self_8 {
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
    Unk_1435d50_Self_8* field_8;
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
struct Unk_1435d50_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1435d50_Local58 {
    Unk_23a0e68* field_0;
    u32 field_8;
    u8 _c[0x5];
    bool field_11;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1435d50_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1435d50_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1435d50_Local58, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_1435d50_Local58, field_12, 0x12);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_1435d50_Self {
    u64 _0[0x1];
    Unk_1435d50_Self_8* field_8;
    u8 _10[0x78];
    Unk_23f6218* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1435d50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1435d50_Self, field_88, 0x88);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_1435d50_Local58 Unk_1435c00(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;

// 0x7101435d50
void Unk_1435d50(void* a0, u32 a1) {
    Unk_1435d50_Self* self = static_cast<Unk_1435d50_Self*>(a0);
    Unk_1435d50_Self_8* p0 = self->field_8;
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
    new (r1) Unk_23a0e68(0x400);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1435d50_Local58_0_48*>(&r1->field_48)->vf2();
    }
    u64 l1;
    Unk_1435d50_Local58 l0 = Unk_1435c00(self);
    Unk_23a0e68* p1 = l0.field_0;
    l1 = 0xa29c87f4fd6d4110;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(r1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1435d50_Local58_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    memset(&l0.field_8, 0, 0x9);
    l0.field_12 = 1;
    l0.field_0 = r1;
    l0.field_11 = a1 == 0;
    l0.field_8 = 0;
    self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    if (r1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1435d50_Local58_0_48*>(&r1->field_48)->vf3();
}
