// Scope: common
// The start of a state ("StateUpload"), like 0x710146dcc0. Placeholder types
// and names: rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1345d00;
struct Unk_239a418;
struct Unk_eb8930_Params;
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
struct Unk_23a0e68;
struct Unk_146eab0_Local70_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_23a0e68* field_0;
    const char* field_8;
    bool field_10;
    u8 _11[0x7];
    Unk_146eab0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_146eab0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146eab0_Self_8;
struct Unk_146eab0_Self_60;
struct Unk_23f6218;
struct Unk_146eab0_Self {
    u64 _0[0x1];
    Unk_146eab0_Self_8* field_8;
    u8 _10[0x50];
    Unk_146eab0_Self_60* field_60;
    u8 _68[0x8];
    Unk_23a0e68* field_70;
    u8 _78[0x8];
    Unk_23f6218* field_80;
    Unk_23a0e68* field_88;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_146eab0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_146eab0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_146eab0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_146eab0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_146eab0_Self, field_90, 0x90);
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146eab0_Self_60_60_4f8;
struct Unk_146eab0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_146eab0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Self_60_60, field_4f8, 0x4f8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_146eab0_Self_8 {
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
struct Unk_146eab0_Self_70_60;
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_146eab0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    Unk_146eab0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_60, 0x60);
struct Unk_146eab0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146eab0_Self_70_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_146eab0_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_146eab0_Self_80_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_146eab0_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_146eab0_Self_60 {
    u64 _0[0xc];
    Unk_146eab0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Self_60, field_60, 0x60);
struct Unk_146eab0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2229a];
    u8 field_222ea;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_222ea, 0x222ea);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_146eab0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Local70_18, field_48, 0x48);
struct Unk_146eab0_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Self_70_60, field_48, 0x48);
struct Unk_146eab0_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_146eab0_Self_80_5d0, field_60, 0x60);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_1345d00_setField228(Unk_1345d00*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_23f6218* Unk_b31900(void*, void*);
Unk_d0c0_String Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u32 Unk_2771620;

// 0x710146eab0
u64 Unk_146eab0(void* a0) {
    Unk_146eab0_Self* self = static_cast<Unk_146eab0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("StateUpload");
    Unk_23a0e68* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_146eab0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    {
        Unk_24ba4e0_Data_0_288* p1 = Unk_24ba4e0->field_288;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf2();
        }
        self->field_90 = p1->field_222ea;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf3();
        }
    }
    Unk_24ba4e0_Data_0_288* p1 = Unk_24ba4e0->field_288;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf2();
    }
    Unk_1345d00_setField228(reinterpret_cast<Unk_1345d00*>(p1), static_cast<u64>(-1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf3();
    }
    Unk_146eab0_Self_60_60* p2 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p2->vf0();
    Unk_239a418_Type* p3 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p4 = r0;
    for (;;) {
        if (p4 == p3) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_146eab0_Self_60_60_4f8* p6 = p2->field_4f8;
    Unk_146eab0_Self_8* p7 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p7);
    ++r1->field_80;
    Unk_23a0e68* r2 = p7->vf2(0x80, 8);
    if (r2 == nullptr) {
        p7->vf23();
    }
    new (r2) Unk_23a0e68(0x200);
    r2->field_8 = p7;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_146eab0_Self_70_48*>(&r2->field_48)->vf2();
    }
    Unk_23a0e68* p8 = self->field_88;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_146eab0_Self_70_48*>(&p8->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = r2;
    l0.field_0 = reinterpret_cast<Unk_23a0e68*>(0x6ab2e12ee1859a69);
    l0.field_8 = "ViewMsg";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 7;
    l0.field_18 = nullptr;
    Unk_23f6218* r3 = Unk_b31900(p6, &l0);
    Unk_146eab0_Local70_18* p9 = l0.field_18;
    u64 v1;
    if (p9 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_146eab0_Local70_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
        v1 = r4;
    } else {
        v1 = 0;
    }
    self->field_80 = r3;
    if (r3 == nullptr) {
        return v1;
    }
    Unk_146eab0_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r5 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r5;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p10->field_4f8->field_b0, 0));
    Unk_146eab0_Self_70_60* p14 = l0.field_0->field_60;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_146eab0_Self_70_60_48*>(&p14->field_48)->vf2();
    }
    Unk_23a0e68* p15 = l0.field_0;
    u64 v2;
    if (p15 != nullptr) {
        u64 r6 = reinterpret_cast<Unk_146eab0_Self_70_48*>(&p15->field_48)->vf3();
        l0.field_0 = nullptr;
        v2 = r6;
    } else {
        v2 = 0;
    }
    if (p14 == nullptr) {
        return v2;
    }
    l0.field_0 = reinterpret_cast<Unk_23a0e68*>(0x31099ad3f61023b9);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p14), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(self->field_88));
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x11) = 1;
    l0.field_0 = self->field_88;
    l0.field_8 = nullptr;
    l0.field_10 = false;
    reinterpret_cast<Unk_146eab0_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)->vf1(1);
    self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    return reinterpret_cast<Unk_146eab0_Self_70_60_48*>(&p14->field_48)->vf3();
}
