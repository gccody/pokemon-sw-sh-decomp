// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23a7e78;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_eb5fb0_Params;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_23a0e68;
struct Unk_7907e0_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    u32 field_0;
    u8 _4[0x4];
    Unk_23a0e68* field_8;
    u64 field_10;
    Unk_7907e0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_7907e0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7907e0_Self_8;
struct Unk_7907e0_Self_60;
struct Unk_7907e0_Self_70;
struct Unk_23f5fa8;
struct Unk_7907e0_Self {
    u64 _0[0x1];
    Unk_7907e0_Self_8* field_8;
    u8 _10[0x50];
    Unk_7907e0_Self_60* field_60;
    u8 _68[0x8];
    Unk_7907e0_Self_70* field_70;
    Unk_23f5fa8* field_78;
    Unk_23a0e68* field_80;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7907e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7907e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7907e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7907e0_Self, field_80, 0x80);
struct Unk_7907e0_Self_60_60 {
    virtual void* vf0();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7907e0_Self_8 {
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
    Unk_7907e0_Self_8* field_8;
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
struct Unk_1ac507c_Data_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f5fa8 {
    void Unk_eb5fb0(const Unk_eb5fb0_Params&);
};
struct Unk_7907e0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7907e0_Self_70_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7907e0_Self_60 {
    u64 _0[0xc];
    Unk_7907e0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_Self_60, field_60, 0x60);
struct Unk_7907e0_S1;
struct Unk_7907e0_S0 {
    u64 _0[0xa];
    u8 field_50[0x68];
    u64 field_b8;
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1b0];
    Unk_7907e0_S1* field_700;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7907e0_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7907e0_S0, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_7907e0_S0, field_700, 0x700);
struct Unk_7907e0_Self_70_60;
struct Unk_7907e0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_7907e0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7907e0_Self_70, field_60, 0x60);
struct Unk_7907e0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_Local60_18, field_48, 0x48);
struct Unk_7907e0_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_Self_70_60, field_48, 0x48);
struct Unk_7907e0_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_7907e0_S1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7907e0_S1, field_28, 0x28);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_d0c0_String Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_c444b0(void*, u32, s32);
extern u32 Unk_2771620;
extern void* Unk_24ba638;

// 0x71007907e0
void Unk_7907e0(void* a0) {
    Unk_7907e0_Self* self = static_cast<Unk_7907e0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("first");
    Unk_7907e0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7907e0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = *reinterpret_cast<Unk_7907e0_Self_70**>(&l0);
    Unk_7907e0_Self_60* p1 = self->field_60;
    Unk_7907e0_S0* p3;
    if (p1 != nullptr) {
        Unk_7907e0_Self_60_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_7907e0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_7907e0_S0* p4 =
        Unk_61a530<Unk_23a7e78>(reinterpret_cast<Unk_239a498*>(p3->field_50)) ? p3 : nullptr;
    Unk_7907e0_Self_8* p5 = self->field_8;
    Unk_7907e0_S1* p6 = p4->field_700;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p5);
    ++r1->field_80;
    Unk_23a0e68* r2 = p5->vf2(0x80, 8);
    if (r2 == nullptr) {
        p5->vf23();
    }
    new (r2) Unk_23a0e68(0x400);
    r2->field_8 = p5;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1ac507c_Data_48*>(&r2->field_48)->vf2();
    }
    Unk_23a0e68* p7 = self->field_80;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1ac507c_Data_48*>(&p7->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r2;
    Unk_a7bb80_Views* p8 = p4->field_548;
    *reinterpret_cast<Unk_7907e0_Self_70**>(&l0) =
        reinterpret_cast<Unk_7907e0_Self_70*>(0x53ffffdf53d3dd19);
    l0.field_8 = reinterpret_cast<Unk_23a0e68*>(const_cast<char*>("attention"));
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f5fa8* r3 = p8->Unk_a7bb80<Unk_23f5fa8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_7907e0_Local60_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7907e0_Local60_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r3;
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p4->field_b8, 0));
    Unk_7907e0_Self_70_60* p10 = (*reinterpret_cast<Unk_7907e0_Self_70**>(&l0))->field_60;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_7907e0_Self_70_60_48*>(&p10->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p10), reinterpret_cast<u64*>(p6->field_20),
               reinterpret_cast<Unk_239a418*>(self->field_80));
    if (p10 != nullptr) {
        reinterpret_cast<Unk_7907e0_Self_70_60_48*>(&p10->field_48)->vf3();
    }
    Unk_7907e0_Self_70* p11 = *reinterpret_cast<Unk_7907e0_Self_70**>(&l0);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_7907e0_Self_70_48*>(&p11->field_48)->vf3();
        *reinterpret_cast<Unk_7907e0_Self_70**>(&l0) = nullptr;
    }
    l0.field_0 = p6->field_28 == 0 ? 2 : 1;
    Unk_23f5fa8* p12 = self->field_78;
    l0.field_8 = self->field_80;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p12), true, true);
    self->field_78->Unk_eb5fb0(*reinterpret_cast<Unk_eb5fb0_Params*>(&l0));
    Unk_c444b0(Unk_24ba638, 0, 2);
}
