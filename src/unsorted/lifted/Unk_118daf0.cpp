// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_241f068;
struct Unk_118daf0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118daf0_Locala0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118daf0_Locala0_0;
struct Unk_118daf0_Locala0_20;
struct Unk_118daf0_Locala0 {
    Unk_118daf0_Locala0_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_118daf0_Locala0_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0, field_20, 0x20);
struct Unk_118daf0_Locala0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118daf0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118daf0_Local70_0;
struct Unk_118daf0_Local70_20;
struct Unk_118daf0_Local70 {
    Unk_118daf0_Local70_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_118daf0_Local70_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70, field_20, 0x20);
struct Unk_118daf0_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118daf0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Self, field_58, 0x58);
struct Unk_118daf0_Return_0;
struct Unk_118daf0_Return {
    Unk_118daf0_Return() {}
    Unk_118daf0_Return(const Unk_118daf0_Return&);
    Unk_118daf0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Return, field_0, 0x0);
struct Unk_118daf0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Return_0, field_48, 0x48);
struct Unk_118daf0_Locala0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0_0, field_48, 0x48);
struct Unk_118daf0_Locala0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Locala0_20, field_48, 0x48);
struct Unk_118daf0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70_0, field_48, 0x48);
struct Unk_118daf0_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118daf0_Local70_20, field_48, 0x48);
struct Unk_118daf0_S0 {
    u64 _0[0x1];
};
Unk_118daf0_Return Unk_1157620(void*, u32);
void* Unk_1133c30_call(u32);
Unk_118daf0_Local70 Unk_956130(const char*);
Unk_118daf0_Locala0 Unk_118dc70(const char*);
void Unk_118dda0(void*, void*, void*, void*, void*, void*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11b2d00(void*, void*);

// 0x710118daf0
Unk_118daf0_Return Unk_118daf0(void* a0, void* a1, void* a2) {
    Unk_118daf0_Self* self = static_cast<Unk_118daf0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_118daf0_Return result;
    new (&result) Unk_118daf0_Return(Unk_1157620(self->field_58, 3));
    void* r0 = Unk_1133c30_call(0x10);
    Unk_118daf0_S0 l3;
    void* l0;
    l0 = r0;
    Unk_118daf0_Local70 l1 =
        Unk_956130("bin/chara/data/ob/ob0015_00_psetaria/mdl/ob0015_00.gfbmdl");
    Unk_118daf0_Locala0 l2 =
        Unk_118dc70("bin/chara/data/ob/ob0015_00_psetaria/anm/ob0015_00_field01_nx64.gfbanmcfg");
    Unk_118dda0(result.field_0, r0, &l1, &l2, &l0, a2);
    Unk_241f068* r1 = Unk_59bee0<Unk_241f068>(static_cast<Unk_27771c8*>(*p1_),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_241f068>*>(&l3));
    if (r1 != nullptr) {
        Unk_118daf0_Return_0* p0 = result.field_0;
        Unk_118daf0_Return_0* l4;
        l4 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_118daf0_Return_0_48*>(&p0->field_48)->vf2();
        }
        Unk_11b2d00(r1, &l4);
        Unk_118daf0_Return_0* p1 = l4;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_118daf0_Return_0_48*>(&p1->field_48)->vf3();
            l4 = nullptr;
        }
    }
    if (l2.field_18 != 0) {
        Unk_118daf0_Locala0_0* p2 = l2.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_118daf0_Locala0_0_48*>(&p2->field_48)->vf3();
            l2.field_0 = nullptr;
        }
    }
    Unk_118daf0_Locala0_20* p3 = l2.field_20;
    l2.field_0 = nullptr;
    l2.field_8 = 0xcbf29ce484222645;
    l2.field_10 = reinterpret_cast<u64>("");
    l2.field_18 = 0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_118daf0_Locala0_20_48*>(&p3->field_48)->vf3();
        l2.field_20 = nullptr;
    }
    if (l1.field_18 != 0) {
        Unk_118daf0_Local70_0* p4 = l1.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_118daf0_Local70_0_48*>(&p4->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_118daf0_Local70_20* p5 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = reinterpret_cast<u64>("");
    l1.field_18 = 0;
    if (p5 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_118daf0_Local70_20_48*>(&p5->field_48)->vf3();
    l1.field_20 = nullptr;
    return result;
}
