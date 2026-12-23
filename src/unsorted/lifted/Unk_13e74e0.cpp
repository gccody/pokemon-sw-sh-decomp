// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b580;
struct Unk_66efd0;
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
struct Unk_b6f8c0 {
    Unk_b6f8c0();
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x10];
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_78, 0x78);
struct Unk_2432c78 {
    void Unk_137ca10(s32, const u64&, bool);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432c78, field_48, 0x48);
struct Unk_13e74e0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e74e0_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x28];
    Unk_2432c78* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
u64 Unk_13b12d0(Unk_66efd0*, s64);
u8 Unk_136b580_getField105(const Unk_136b580*);
void Unk_b70440(void*, void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e74e0
bool Unk_13e74e0(void* a0, void* a1) {
    Unk_13e74e0_Arg1* p1_ = static_cast<Unk_13e74e0_Arg1*>(a1);
    u64 r0 = Unk_13b12d0(static_cast<Unk_66efd0*>(a0), p1_->field_8);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(Unk_24ba4e0->field_1e8));
    Unk_b6f8c0 l0;
    u8 r1 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p0.m_ptr));
    u64 l1;
    l1 = r0;
    bool l2;
    l2 = static_cast<bool>(r1);
    Unk_b70440(&l0, &l1, &l2);
    Unk_239a418_Ref<Unk_2432c78> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432c78>&>(Unk_24ba4e0->field_218));
    u64 v0 = l0.field_10;
    l1 = v0;
    if (v0 != 0xae652fb65c121b9b && v0 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(1, l1, true);
    }
    u64 v1 = l0.field_18;
    l1 = v1;
    if (v1 != 0xae652fb65c121b9b && v1 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(2, l1, true);
    }
    u64 v2 = l0.field_20;
    l1 = v2;
    if (v2 != 0xae652fb65c121b9b && v2 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(3, l1, true);
    }
    u64 v3 = l0.field_28;
    l1 = v3;
    if (v3 != 0xae652fb65c121b9b && v3 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(4, l1, true);
    }
    u64 v4 = l0.field_30;
    l1 = v4;
    if (v4 != 0xae652fb65c121b9b && v4 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(5, l1, true);
    }
    u64 v5 = l0.field_38;
    l1 = v5;
    if (v5 != 0xae652fb65c121b9b && v5 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(6, l1, true);
    }
    u64 v6 = l0.field_40;
    l1 = v6;
    if (v6 != 0xae652fb65c121b9b && v6 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(7, l1, true);
    }
    u64 v7 = l0.field_48;
    l1 = v7;
    if (v7 != 0xae652fb65c121b9b && v7 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(8, l1, true);
    }
    u64 v8 = l0.field_50;
    l1 = v8;
    if (v8 != 0xae652fb65c121b9b && v8 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(9, l1, true);
    }
    u64 v9 = l0.field_58;
    l1 = v9;
    if (v9 != 0xae652fb65c121b9b && v9 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(0xa, l1, true);
    }
    u64 v10 = l0.field_60;
    l1 = v10;
    if (v10 != 0xae652fb65c121b9b && v10 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(0xb, l1, true);
    }
    u64 v11 = l0.field_68;
    l1 = v11;
    if (v11 != 0xae652fb65c121b9b && v11 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(0xc, l1, true);
    }
    u64 v12 = l0.field_70;
    l1 = v12;
    if (v12 != 0xae652fb65c121b9b && v12 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(0xd, l1, true);
    }
    u64 v13 = l0.field_78;
    l1 = v13;
    if (v13 != 0xae652fb65c121b9b && v13 != 0xcbf29ce484222645) {
        p1.m_ptr->Unk_137ca10(0xe, l1, true);
    }
    return true;
}
