// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_5cfaf0_Name;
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
struct Unk_f09a60_Self_70;
struct Unk_1af6399_Data;
struct Unk_f09a60_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f09a60_Self_70* field_0;
    Unk_1af6399_Data* field_8;
    u64 field_10;
    Unk_f09a60_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f09a60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09a60_Self_60;
struct Unk_f09a60_Self_68;
struct Unk_23fac70;
struct Unk_23faea0;
struct Unk_f09a60_Self_88;
struct Unk_f09a60_Self_b0;
struct Unk_f09a60_Self {
    u64 _0[0xc];
    Unk_f09a60_Self_60* field_60;
    Unk_f09a60_Self_68* field_68;
    Unk_f09a60_Self_70* field_70;
    Unk_23fac70* field_78;
    Unk_23faea0* field_80;
    Unk_f09a60_Self_88* field_88;
    u64 field_90;
    const char* field_98;
    u64 field_a0;
    u8 _a8[0x8];
    Unk_f09a60_Self_b0* field_b0;
    u8 _b8[0x3e4];
    bool field_49c;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_49c, 0x49c);
struct Unk_a7bb80_Views;
struct Unk_f09a60_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    Unk_f09a60_Self_70* field_20;
    Unk_1af6399_Data* field_28;
    u8 _30[0x4c8];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60_60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fac70;
struct Unk_f09a60_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23faea0;
struct Unk_1af6399_Data_48 {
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
struct Unk_f09a60_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f09a60_Self_88* vf2(u64, u64);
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
struct Unk_f09a60_Self_88 {
    u64 _0[0x1];
    Unk_f09a60_Self_b0* field_8;
    Unk_f09a60_Self_88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_48, 0x48);
struct Unk_f09a60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09a60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f09a60_Self_60 {
    u64 _0[0xc];
    Unk_f09a60_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60, field_60, 0x60);
struct Unk_24ba560_Data_0 {
    u64 _0[0x9];
    Unk_f09a60_Self_b0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_48, 0x48);
struct Unk_f09a60_Self_68 {
    u64 _0[0xc];
    Unk_f09a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_68, field_60, 0x60);
struct Unk_f09a60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_70, field_48, 0x48);
struct Unk_f09a60_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Local60_18, field_48, 0x48);
struct Unk_1af6399_Data {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1af6399_Data, field_48, 0x48);
struct Unk_23f9b50 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c1b030(void*, void*, void*);
void Unk_effdb0(u64);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;

// 0x7100f09a60
void Unk_f09a60(void* a0) {
    Unk_f09a60_Self* self = static_cast<Unk_f09a60_Self*>(a0);
    Unk_d0c0_String l0("State_Loading_End");
    Unk_f09a60_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f09a60_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f09a60_Self_70*>(0xe6cfca7764f6dd3d);
    l0.field_8 = reinterpret_cast<Unk_1af6399_Data*>(const_cast<char*>("BackGround"));
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_23fac70* r1 = p5->Unk_a7bb80<Unk_23fac70>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f09a60_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f09a60_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    l0.field_0 = reinterpret_cast<Unk_f09a60_Self_70*>(0x46013ec08bdf7153);
    l0.field_8 = reinterpret_cast<Unk_1af6399_Data*>(const_cast<char*>("Entry"));
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    Unk_23faea0* r2 = p5->Unk_a7bb80<Unk_23faea0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f09a60_Local60_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f09a60_Local60_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p8 = &self->field_90;
    self->field_90 = 0x47301961341f5fb8;
    self->field_80 = r2;
    self->field_98 = "d010";
    self->field_a0 = 4;
    self->field_b0 = Unk_24ba560->field_48;
    self->field_49c = false;
    Unk_f09a60_Self_60_60* p9 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p9->vf0();
    Unk_239a418_Type* p10 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p11 = r3;
    for (;;) {
        if (p11 == p10) {
            break;
        }
        Unk_239a418_Type* p12 = p11->field_0;
        p11 = p12;
    }
    Unk_f09a60_Self_70* p13 = p9->field_20;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_70_48*>(&p13->field_48)->vf2();
    }
    Unk_1af6399_Data* p14 = p9->field_28;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_1af6399_Data_48*>(&p14->field_48)->vf2();
        reinterpret_cast<Unk_1af6399_Data_48*>(&p14->field_48)->vf3();
    }
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_70_48*>(&p13->field_48)->vf3();
    }
    l0.field_0 = p13;
    l0.field_8 = p14;
    Unk_f09a60_Self_b0* p15 = self->field_b0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r4->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v0] = reinterpret_cast<u64>(p15);
    ++r4->field_80;
    Unk_f09a60_Self_88* r5 = p15->vf2(0x588, 8);
    if (r5 == nullptr) {
        p15->vf23();
    }
    Unk_c1b030(r5, p8, &l0);
    r5->field_8 = p15;
    r5->field_10 = r5;
    r5->field_18 = 0x588;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_88_48*>(&r5->field_48)->vf2();
    }
    Unk_f09a60_Self_88* p16 = self->field_88;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_88_48*>(&p16->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_f09a60_Self_68* p17 = self->field_68;
    self->field_88 = r5;
    u64 v1;
    if (p17 != nullptr) {
        Unk_f09a60_Self_68_60* p18 = p17->field_60;
        if (p18 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p18->vf0()), Unk_23f9b50::Unk_GetType())) {
            v1 = 0;
        } else {
            v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p18) - 0x50);
        }
    } else {
        v1 = 0;
    }
    Unk_effdb0(v1);
}
