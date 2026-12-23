// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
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
struct Unk_d01e00_Self_0_408_0;
struct Unk_23dcdd0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x400];
    Unk_d01e00_Self_0_408_0** field_408;
    Unk_d01e00_Self_0_408_0** field_410;
    u8 _418[0x290];
    s32 field_6a8;
    s32 field_6ac;
    s32 field_6b0;
    s32 field_6b4;
    s32 field_6b8;
    s32 field_6bc;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6b4, 0x6b4);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6bc, 0x6bc);
struct Unk_24ba4e0_Data_0_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d01e00_Self_0_408_0_60 {
    virtual void* vf0();
};
struct Unk_d01e00_Local60_18;
struct Unk_d01e00_Local60 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    const char* field_8;
    u64 field_10;
    Unk_d01e00_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d01e00_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d01e00_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d01e00_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d01e00_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d01e00_Local60, field_18, 0x18);
struct Unk_d01e00_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_258;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4b];
    Unk_24ba4e0_Data_0_258* field_258;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_258, 0x258);
struct Unk_d01e00_S0 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_d01e00_S0, field_8, 0x8);
struct Unk_d01e00_Self_0_408_0 {
    u64 _0[0xc];
    Unk_d01e00_Self_0_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d01e00_Self_0_408_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_258, field_48, 0x48);
struct Unk_d01e00_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d01e00_Local60_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
void* Unk_b4a5e0();
u64 Unk_59b250(Unk_59b250_Model*);
u64 Unk_59a930(void*, void*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern u8 Unk_1f24da8;
extern u8 Unk_1f24db0;

// 0x7100d01e00
void Unk_d01e00(void* a0) {
    Unk_23dcdd0** self = static_cast<Unk_23dcdd0**>(a0);
    Unk_23dcdd0* p0 = *self;
    p0->Unk_23dcdd0::vf19();
    s32 v0 = p0->field_6b0;
    if (v0 == -1) {
        return;
    }
    Unk_24ba4e0_Data_0_258* p1 = Unk_24ba4e0->field_258;
    s32 v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        reinterpret_cast<Unk_24ba4e0_Data_0_258_48*>(&p1->field_48)->vf2();
        s32 v2 = p0->field_6b0;
        reinterpret_cast<Unk_24ba4e0_Data_0_258_48*>(&p1->field_48)->vf3();
        v1 = v2;
    }
    if (reinterpret_cast<Unk_d01e00_S0*>(reinterpret_cast<u8*>(p1) + 0x60)[v1].field_8 == 0) {
        return;
    }
    Unk_24ba608_Data_0* p2 = Unk_24ba608;
    Unk_d01e00_Self_0_408_0** p3 = p0->field_408;
    void* p6;
    if (p3 != p0->field_410) {
        Unk_d01e00_Self_0_408_0* p4 = *p3;
        if (p4 != nullptr) {
            Unk_d01e00_Self_0_408_0_60* p5 = p4->field_60;
            if (p5 != nullptr) {
                void* r0 = p5->vf0();
                void* r1 = Unk_b4a5e0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p6 = nullptr;
                } else {
                    p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
                }
            } else {
                p6 = nullptr;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    u64 l0;
    l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p6));
    Unk_d01e00_Self_0_408_0** p7 = p0->field_408;
    void* p10;
    if (p7 != p0->field_410) {
        Unk_d01e00_Self_0_408_0* p8 = *p7;
        if (p8 != nullptr) {
            Unk_d01e00_Self_0_408_0_60* p9 = p8->field_60;
            if (p9 != nullptr) {
                void* r2 = p9->vf0();
                void* r3 = Unk_b4a5e0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                static_cast<Unk_239a418_Type*>(r3))) {
                    p10 = nullptr;
                } else {
                    p10 = reinterpret_cast<void*>(reinterpret_cast<u64>(p9) - 0x50);
                }
            } else {
                p10 = nullptr;
            }
        } else {
            p10 = nullptr;
        }
    } else {
        p10 = nullptr;
    }
    u64 l2;
    Unk_d01e00_Local60 l1;
    l1.field_0 = 1;
    l1.field_4 = 1;
    l2 = Unk_59a930(p10, &l1);
    bool r4 = Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l2));
    if (!r4 && *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l2)) != 0x3cfa6855d9ab28a &&
        *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l2)) != 0x7ed98e84eb1c8122) {
        *reinterpret_cast<u64*>(&l1) = 0x6db9e7ee071bcdad;
        l1.field_8 = "fi_have_kinomi_parameter";
        l1.field_10 = 0x18;
        l1.field_18 = nullptr;
        p0->vf50(&l1, 0);
        Unk_d01e00_Local60_18* p11 = l1.field_18;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_d01e00_Local60_18_48*>(&p11->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        *reinterpret_cast<u64*>(&l1) = 0x4c5ab5f2bed1d1d3;
        l1.field_8 = "fi_kinomi_trigger";
        l1.field_10 = 0x11;
        l1.field_18 = nullptr;
        p0->vf54(&l1);
        Unk_d01e00_Local60_18* p12 = l1.field_18;
        if (p12 != nullptr) {
            u64 v3 = p12->field_48;
            reinterpret_cast<Unk_d01e00_Local60_18_48*>(&p12->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    if (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) == 0x8696a24524f1b3c6) {
        p0->field_6ac = p0->field_6bc;
        return;
    }
    if (p0->field_6a8 < p0->field_6b4) {
        return;
    }
    s32 v4 = p0->field_6ac;
    p0->field_6ac = v4 + 1;
    if (v4 < p0->field_6bc) {
        return;
    }
    *reinterpret_cast<u64*>(&l1) = 0x5faf0ac9a7a9dc94;
    l1.field_8 = "fi_pokemon_shake_trigger";
    l1.field_10 = 0x18;
    l1.field_18 = nullptr;
    p0->vf54(&l1);
    Unk_d01e00_Local60_18* p13 = l1.field_18;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_d01e00_Local60_18_48*>(&p13->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_24ba4f0_Data_0* p14 = Unk_24ba4f0;
    void* p15 = p2->field_390;
    *reinterpret_cast<u64*>(&l1) = 0xb81cad12b904535b;
    l1.field_8 = "Play_Prop_Gimmick_tree_shake";
    void* p16 = p14->field_108;
    l1.field_10 = 0x1c;
    l1.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p16), reinterpret_cast<const void*>(&l1));
    Unk_d01e00_Local60_18* p17 = l1.field_18;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_d01e00_Local60_18_48*>(&p17->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    p0->field_6ac = 0;
    void* p18;
    if (p0->field_6a8 < p0->field_6b8) {
        p18 = &Unk_1f24da8;
    } else {
        *reinterpret_cast<u64*>(&l1) = 0xa558a30804b788eb;
        Unk_c6ccb0(p0, *reinterpret_cast<u64*>(&l1), false, false, false);
        p18 = &Unk_1f24db0;
    }
    Unk_ea7c40(static_cast<Unk_ea8c70_List*>(p15),
               Unk_ea8c70(static_cast<const Unk_ea8c70_List*>(p15), static_cast<const u64*>(p18)),
               0);
}
