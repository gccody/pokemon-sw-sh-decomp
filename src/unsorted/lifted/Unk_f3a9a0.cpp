// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

class Unk_239a418;
struct Unk_17919c0;
struct Unk_23f4760;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f3a9a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f3a9a0_Local38__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3a9a0_Local38__0;
struct Unk_f3a9a0_S0 {
    u64 _0[0xe];
    void* field_70;
    Unk_f3a9a0_Local38__0* field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f3a9a0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_S0, field_80, 0x80);
struct Unk_f3a9a0_Self_90 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x340];
    void* field_5f8;
    u8 _600[0x18];
    bool field_618;
};
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self_90, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self_90, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self_90, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self_90, field_618, 0x618);
struct Unk_f3a9a0_Self_68;
struct Unk_f3a9a0_Self {
    u64 _0[0xd];
    Unk_f3a9a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    Unk_f3a9a0_Self_90* field_90;
    u8 _98[0x10];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self, field_a8, 0xa8);
struct Unk_f3a9a0_Self_68 {
    u64 _0[0xc];
    Unk_f3a9a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Self_68, field_60, 0x60);
struct Unk_f3a9a0_Local38__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3a9a0_Local38__0, field_48, 0x48);
struct Unk_23fbb10 {
    static void* Unk_GetType();
};
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
u64 Unk_e79ac0(void*, void*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_17919c0_set(Unk_17919c0*);
void* Unk_8efdd0(void*, void*);
void Unk_14e1a00(void*, bool);
void Unk_f39100(void*, Unk_239a418&);

// 0x7100f3a9a0
void Unk_f3a9a0(void* a0) {
    Unk_f3a9a0_Self* self = static_cast<Unk_f3a9a0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    Unk_eb8a30(self->field_a8, 1);
    Unk_f3a9a0_Self_68* p0 = self->field_68;
    Unk_f3a9a0_S0* p2;
    if (p0 != nullptr) {
        Unk_f3a9a0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_23fbb10::Unk_GetType()))) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_f3a9a0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_f3a9a0_Local38__0* p3 = p2->field_78;
    Unk_f3a9a0_Local38__0* p4;
    if (p3 == nullptr) {
        p4 = nullptr;
    } else {
        reinterpret_cast<Unk_f3a9a0_Local38__0_48*>(&p3->field_48)->vf2();
        Unk_f3a9a0_Local38__0* p5 = p2->field_78;
        p4 = p5;
    }
    void* p6 = p2->field_70;
    u64 r0;
    {
        Unk_239a418_Ref<Unk_f3a9a0_Local38__0> l0((p4));
        r0 = Unk_e79ac0(p6, &l0);
    }
    if (r0 & 0x100000000 && static_cast<u32>(r0) == 0) {
        p2->field_80 = 1;
        Unk_f3a9a0_Self_90* p7 = self->field_90;
        void* p8 = p7->field_100;
        p7->field_618 = 1;
        Unk_e833a0(static_cast<Unk_23f4760*>(p8), "anime_reset_on");
        u64 l1;
        l1 = 0xaa9746b0d29093b6;
        Unk_17919c0_set(static_cast<Unk_17919c0*>(Unk_8efdd0(p7->field_2b0, &l1)));
        Unk_14e1a00(p7->field_5f8, p7->field_618);
        Unk_f39100(self->field_90, *reinterpret_cast<Unk_239a418*>(p3));
    }
    self->field_7c = 3;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f3a9a0_Local38__0_48*>(&p3->field_48)->vf3();
}
