// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
struct Unk_5cfaf0_Name;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
struct Unk_ea8c70_List;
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
struct Unk_dd4320_Self {
    u64 _0[0x19];
    u32 field_c8;
    u8 _cc[0x8];
    u32 field_d4;
    u32 field_d8;
    u8 field_dc;
    u8 _dd[0x7];
    u32 field_e4;
    u32 field_e8;
    u8 _ec[0x24];
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_dd4320_Self, field_110, 0x110);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_dd4320_S0 {
    u64 _0[0xb2];
    u8 field_590;
    u8 _591[0x7];
    u64 field_598;
};
PKMN_OFFSET_ASSERT(Unk_dd4320_S0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_dd4320_S0, field_598, 0x598);
struct Unk_dd4320_Local70_18;
struct Unk_dd4320_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_dd4320_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_dd4320_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dd4320_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dd4320_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd4320_Local70, field_18, 0x18);
struct Unk_dd4320_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dd4320_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd4320_Local70_18, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
void* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_c83540(Unk_27771c8*, const Unk_5cfaf0_Name&, bool);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_23eff08;

// 0x7100dd4320
void Unk_dd4320(void* a0) {
    Unk_dd4320_Self* self = static_cast<Unk_dd4320_Self*>(a0);
    self->field_c8 = 0;
    self->field_d4 = self->field_e4;
    self->field_d8 = self->field_e8;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_dd4320_S0* p4;
    for (;;) {
        if (p3 == p2) {
            p4 = nullptr;
            break;
        }
        Unk_27d6158_Data_0_b0_0_50* p5 =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p5->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e44b8::Unk_GetType())) {
            p3 = p3 + 1;
        } else {
            if (!(*p3)->vf17()) {
                p4 = reinterpret_cast<Unk_dd4320_S0*>(reinterpret_cast<u64>(p5) - 0x50);
                break;
            }
            p3 = p3 + 1;
        }
    }
    p4->field_590 = 1;
    p4->field_598 = 0x792a928c153e0d12;
    Unk_dd4320_Local70 l0;
    void* r1 = Unk_c9f940(reinterpret_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                          *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    if (self->field_110 != 0) {
        l0.field_0 = 0x44796140f49488ec;
        Unk_c6ccb0(static_cast<Unk_23dcdd0*>(r1), *reinterpret_cast<u64*>(&l0), true, false, false);
    }
    l0.field_0 = 0xe8da0956c6f606cf;
    l0.field_8 = "Play_PL_Foley_Bicycle_Spin";
    l0.field_10 = 0x1a;
    l0.field_18 = nullptr;
    Unk_c83540(static_cast<Unk_27771c8*>(r1), *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), true);
    Unk_dd4320_Local70_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_dd4320_Local70_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_24ba608_Data_0* p7 = Unk_24ba608;
    Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p7->field_390),
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p7->field_390),
                          reinterpret_cast<const u64*>(&Unk_23eff08)),
               0);
    self->field_dc = 1;
}
