// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
struct Unk_c13bd0_File;
template <typename>
struct Unk_239a418_Ref;
struct Unk_c13640_Local68_0;
struct Unk_c13640_Local68_20;
struct Unk_c13640_Local68 {
    Unk_c13640_Local68_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_c13640_Local68_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c13640_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c13640_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13640_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13640_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c13640_Local68, field_20, 0x20);
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_c13640_Arg1_8;
template <>
struct Unk_239a418_Ref<Unk_239a360> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_c13640_Arg1_8* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_c13640_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13640_Arg1 {
    u64 _0[0x1];
    Unk_c13640_Arg1_8* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1, field_90, 0x90);
struct Unk_c13640_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13640_Local68_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13640_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1_8, field_48, 0x48);
struct Unk_c13640_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Local68_0, field_48, 0x48);
struct Unk_c13640_Local68_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Local68_20, field_48, 0x48);
Unk_c13640_Local68 Unk_95afb0(void*);
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_c13780(void*, u64);
extern Unk_239a528* Unk_24ba738;
template <class T0, class T1, class T2>
inline Unk_c13640_Arg1_8* Unk_c13640_Part(T0& l0, T1& a3, T2& p1_) {
    Unk_239a418_Ref<Unk_239a360> l1 =
        Unk_24ba738->Load<Unk_c13bd0_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l0), 0,
                                           reinterpret_cast<Unk_239a418_Allocator*>(a3), nullptr);
    Unk_c13640_Arg1_8* p0 = p1_->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c13640_Arg1_8_48*>(&p0->field_48)->vf3();
        p1_->field_8 = nullptr;
    }
    Unk_c13640_Arg1_8* p1 = l1.m_ptr;
    return p1;
}

// 0x7100c13640
void Unk_c13640(void* a0, void* a1, void* a2, u64 a3) {
    Unk_c13640_Arg1* p1_ = static_cast<Unk_c13640_Arg1*>(a1);
    Unk_c13640_Local68 l0 = Unk_95afb0(a2);
    Unk_c13640_Arg1_8* p1 = Unk_c13640_Part(l0, a3, p1_);
    p1_->field_8 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c13640_Arg1_8_48*>(&p1->field_48)->vf2();
        if (p1_->field_10 != 0 || p1_->field_90 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), p1_, true);
        }
        reinterpret_cast<Unk_c13640_Arg1_8_48*>(&p1->field_48)->vf3();
    }
    if (l0.field_18 != 0) {
        Unk_c13640_Local68_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c13640_Local68_0_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    Unk_c13640_Local68_20* p3 = l0.field_20;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c13640_Local68_20_48*>(&p3->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    Unk_c13780(a0, reinterpret_cast<u64>(p1_));
}
