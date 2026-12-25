// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <unordered_map>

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
    T* Get() const { return m_ptr; }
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
template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_a623c0_Locala8_0;
struct Unk_a623c0_Arg1_640;
struct Unk_23c4ef0_Owner {
    s32 Unk_9526f0(bool);
    u32 Unk_952670(u32, s32);
    Unk_239a418_Ref<Unk_a623c0_Locala8_0> Unk_961020(u32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x560];
    Unk_a623c0_Arg1_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_640, 0x640);
struct Unk_a623c0_S2;
struct Unk_a623c0_S1 {
    u64 _0[0x3];
    Unk_a623c0_S2* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a623c0_S1, field_18, 0x18);
struct Unk_a623c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a623c0_Locala8_0 {
    u64 _0[0x7a];
    float32x4_t field_3d0;
    u8 _3e0[0x70];
    float32x4_t field_450;
};
PKMN_OFFSET_ASSERT(Unk_a623c0_Locala8_0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_a623c0_Locala8_0, field_450, 0x450);
struct Unk_a623c0_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    void* field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a623c0_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a623c0_S2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a623c0_S2, field_a8, 0xa8);
struct Unk_a623c0_Arg1_640 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a623c0_Arg1_640, field_8, 0x8);
struct Unk_a623c0_S0 {
    u64 _0[0x4];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_974bd0(void*, void*, void*, void*, bool, bool, bool, f32, f32);
void Unk_972670(void*);

// 0x7100a623c0
void Unk_a623c0(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    u32 l0;
    Unk_140b690(reinterpret_cast<u64>(a0), &l0, 1);
    s32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    Unk_a623c0_S0 l2;
    Unk_140bcf0(a0, &l2, 0x20, 1);
    bool l3;
    Unk_140bd40(a0, &l3, 1);
    bool l4;
    Unk_140bd40(a0, &l4, 1);
    bool l5;
    Unk_140bd40(a0, &l5, 1);
    float32x4_t l6;
    Unk_140bca0(a0, &l6, true);
    float32x4_t l7;
    Unk_140bca0(a0, &l7, true);
    u32 v0 = l0;
    void* p0 = a1->field_d8;
    s32 v1;
    if (v0 == 1) {
        v1 = a1->Unk_9526f0(true);
    } else {
        v1 = 1;
    }
    s32 v2 = l1;
    if (v2 != -1) {
        Unk_a623c0_S1* p1 = Unk_FindNode<Unk_a623c0_S1, s32>(a1->field_640->field_8, v2);
        Unk_239a418_Ref<Unk_a623c0_S2> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a623c0_S2>&>(p1->field_18));
        if (v1 >= 1) {
            s64 v3 = static_cast<s64>(v1);
            s64 v4 = 0;
            do {
                u32 r0 = a1->Unk_952670(l0, static_cast<u32>(v4));
                if (r0 != 0xff) {
                    Unk_239a418_Ref<Unk_a623c0_Locala8_0> l8 = a1->Unk_961020(r0);
                    Unk_a623c0_Locala8_0* p3 = l8.m_ptr;
                    if (p3 != nullptr) {
                        if (p2.m_ptr->field_a8 <= static_cast<u64>(v4)) {
                            abort();
                        }
                        {
                            Unk_239a418_Ref<void> l9((reinterpret_cast<void*>(
                                static_cast<u64*>(p2.m_ptr->field_a0)[v4])));
                            Unk_974bd0(p3, p0, &l9, &l2, l3, l4, l5, 0.0f, 0.0f);
                        }
                        reinterpret_cast<Unk_Vector&>(l8.m_ptr->field_3d0) =
                            reinterpret_cast<Unk_Vector&>(l6);
                        reinterpret_cast<Unk_Vector&>(l8.m_ptr->field_450) =
                            reinterpret_cast<Unk_Vector&>(l7);
                    }
                }
                v4 = v4 + 1;
            } while (v4 < v3);
        }
        return;
    }
    if (v1 < 1) {
        return;
    }
    u32 v5 = 0;
    do {
        u32 r1 = a1->Unk_952670(l0, v5);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a623c0_Locala8_0> l10 = a1->Unk_961020(r1);
            Unk_a623c0_Locala8_0* p4 = l10.m_ptr;
            if (p4 != nullptr) {
                Unk_972670(p4);
            }
        }
        u32 v6 = v5 + 1;
        v5 = v6;
    } while (v1 != static_cast<s32>(v5));
}
