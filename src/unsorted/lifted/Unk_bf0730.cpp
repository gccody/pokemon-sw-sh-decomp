// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_bf0730_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_2419c38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
struct Unk_c07aa0_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_c07aa0_Local18_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
struct Unk_c07aa0_Local18_0_780 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_c07aa0_Local18_0_780, field_81, 0x81);
struct Unk_c07aa0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c07aa0_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2b0];
    u32 field_348;
    u8 field_34c;
};
PKMN_OFFSET_ASSERT(Unk_c07aa0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c07aa0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c07aa0_Self_0, field_34c, 0x34c);
struct Unk_c07aa0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x730];
    Unk_c07aa0_Local18_0_780* field_780;
};
PKMN_OFFSET_ASSERT(Unk_c07aa0_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c07aa0_Local18_0, field_780, 0x780);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c178b0(void*, u32);

// 0x7100bf0730
bool Unk_bf0730(u64 a0) {
    Unk_239a418_Type* r0 = reinterpret_cast<Unk_bf0730_Self*>(a0)->vf0();
    Unk_239a418_Type* p0 = Unk_2419c38::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            return false;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return true;
}

// 0x7100c07aa0
u64 Unk_c07aa0(void* a0) {
    Unk_c07aa0_Self_0** self = static_cast<Unk_c07aa0_Self_0**>(a0);
    Unk_c07aa0_Self_0* p0 = *self;
    void* p1 = p0->field_90;
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_c07aa0_Local18_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_c07aa0_Local18_0* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    Unk_c07aa0_Local18_0_780* p4 = p3->field_780;
    u8 v0 = p0->field_34c;
    p4->field_81 = v0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c07aa0_Local18_0_48*>(&p3->field_48)->vf3();
        l0.m_ptr = nullptr;
    }
    void* p5 = p0->field_90;
    Unk_c07aa0_Local18_0* p7;
    if (p5 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p5)));
        Unk_c07aa0_Local18_0* p6 = l0.m_ptr;
        p7 = p6;
    } else {
        l0.m_ptr = nullptr;
        p7 = nullptr;
    }
    u32 v1 = p0->field_348;
    Unk_c178b0(p7, v1);
    Unk_c07aa0_Local18_0* p8 = l0.m_ptr;
    if (p8 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_c07aa0_Local18_0_48*>(&p8->field_48)->vf3();
    l0.m_ptr = nullptr;
    return r0;
}
