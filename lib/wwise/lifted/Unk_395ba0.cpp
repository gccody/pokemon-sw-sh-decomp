// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_395cb0_Item;
struct Unk_NodeId;
template <typename> struct Unk_List2Ex;
struct Unk_3352a0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64);
};
template <> struct Unk_List2Ex<Unk_395cb0_Item> {
    void Term();
};
struct Unk_2382b58;
struct Unk_24bca48_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_2382b58* field_8;
    Unk_2382b58* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_10, 0x10);
struct Unk_395ba0_Self_20 {
    Unk_395ba0_Self_20* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_395ba0_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_395ba0_Self_20, field_8, 0x8);
struct Unk_2382ba8_0 {
    virtual ~Unk_2382ba8_0() {}
    virtual void vf2();
};
struct Unk_2382ba8 : Unk_2382ba8_0 {
    inline ~Unk_2382ba8();
    u64 field_8;
    Unk_2382b58* field_10;
    Unk_2382b58* field_18;
    Unk_395ba0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_20, 0x20);
struct Unk_2382b58 : Unk_2382ba8 {
    ~Unk_2382b58();
};
Unk_3352a0_Result* Unk_3352a0(void*, Unk_NodeId*);
template <class T0> struct Unk_Registered { static Unk_24bca48_Data s_list; };
extern void* Unk_24bbbb8;
inline Unk_2382ba8::~Unk_2382ba8() {
    Unk_2382b58* p0 = static_cast<Unk_2382b58*>(this)->field_10;
    Unk_2382b58* p2;
    if (p0 != nullptr) {
        p0->field_18 = static_cast<Unk_2382b58*>(this)->field_18;
        Unk_2382b58* p1 = static_cast<Unk_2382b58*>(this)->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_2382b58* p3 = static_cast<Unk_2382b58*>(this)->field_18;
    *(Unk_Registered<Unk_2382ba8>::s_list.field_10 != static_cast<Unk_2382b58*>(this) ? &p3->field_10 : &Unk_Registered<Unk_2382ba8>::s_list.field_10) = p2;
    if (Unk_Registered<Unk_2382ba8>::s_list.field_8 == static_cast<Unk_2382b58*>(this)) {
        Unk_Registered<Unk_2382ba8>::s_list.field_8 = p3;
    }
    --Unk_Registered<Unk_2382ba8>::s_list.field_0;
}

// 0x7100395ba0
Unk_2382b58::~Unk_2382b58() {
    Unk_List2Ex<Unk_395cb0_Item>* p4 = reinterpret_cast<Unk_List2Ex<Unk_395cb0_Item>*>(&field_20);
    Unk_395ba0_Self_20* p5 = field_20;
    Unk_395ba0_Self_20* p6 = p5;
    while (p6 != nullptr) {
        Unk_3352a0_Result* r0 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p6->field_8));
        if (r0 != nullptr) {
            r0->vf9(field_8);
            r0->vf3();
        }
        Unk_395ba0_Self_20* p7 = p6->field_0;
        p6 = p7;
    }
    p4->Term();
}
