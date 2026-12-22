// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4660;
struct Unk_23f6218_Mode;
struct Unk_762d70;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_1546560_Local68 {
    void* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1546560_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1546560_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1546560_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1546560_Local68, field_12, 0x12);
struct Unk_1546560_Locala8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18[0x20];
    u8 field_38;
    u8 _39[0x1];
    u16 field_3a;
    u8 _3c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1546560_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1546560_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1546560_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1546560_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1546560_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1546560_Locala8, field_3a, 0x3a);
struct Unk_1546560_Self_80 {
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
    virtual void vf17(void*, void*);
};
struct Unk_1546560_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_1546560_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1546560_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1546560_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1546560_Self, field_88, 0x88);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_239a418_Ref<void> Unk_1541340(void*, u32, u64, u64, u32);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_15417f0(u64, u32);
Unk_239a418_Ref<void> Unk_1541600(void*, u32, u32, void*);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);

// 0x7101546560
void Unk_1546560(void* a0, u32 a1, void* a2, u32 a3, u16 a4) {
    Unk_1546560_Self* self = static_cast<Unk_1546560_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    Unk_1546560_Local68 l0;
    l0.field_8 = 0;
    l0.field_10 = 0x101;
    l0.field_12 = false;
    void* p0 = self->field_78;
    {
        Unk_239a418_Ref<void> l1 = Unk_1541340(p0, a1, reinterpret_cast<u64>(a2), 0,
                                               Unk_762d70_call(static_cast<const Unk_762d70*>(a2)));
        l0.field_0 = l1.m_ptr;
    }
    Unk_1546560_Locala8 l2;
    memset(l2.field_18, 0, 0x20);
    l2.field_0 = 0;
    l2.field_8 = 0;
    l2.field_10 = 0;
    l2.field_38 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l2) + 0x3a) = 0xffff;
    if (Unk_15417f0(reinterpret_cast<u64>(self->field_78), a1) != 0) {
        u32 v0 = 0;
        do {
            {
                Unk_239a418_Ref<void> l3 = Unk_1541600(self->field_78, a1, v0, a2);
                reinterpret_cast<u64*>(&l2)[v0] = reinterpret_cast<u64>(l3.m_ptr);
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (static_cast<u64>(v0) <
                 static_cast<u64>(Unk_15417f0(reinterpret_cast<u64>(self->field_78), a1)));
    }
    l2.field_3a = a4;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_80), 5);
    self->field_80->vf17(&l0, &l2);
    self->field_88 = a3;
}
