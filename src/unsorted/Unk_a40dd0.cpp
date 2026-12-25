// Scope: common
#include <string.h>
#include <types.h>
struct Unk_a65da0;
struct Unk_a65da0_arg1;
struct Unk_a65dd0;
struct Unk_a65dd0_arg1;
struct Unk_a65de0;
struct Unk_a65de0_arg1;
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_23c4ef0_List;
struct Unk_23c4ef0_Owner {
    s32 Unk_9526f0(bool);
    u32 Unk_952670(u32, s32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a40dd0_Local100_20;
struct Unk_a40dd0_Local100 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_a40dd0_Local100_20* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100, field_20, 0x20);
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a40dd0_Local100_20 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x380];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a40dd0_Local100_20, field_3d0, 0x3d0);
struct Unk_a40dd0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a40dd0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a40dd0_Arg2, field_c, 0xc);
struct Unk_a40dd0_S0 {
    u64 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_a65da0_set(const Unk_a65da0*, const Unk_a65da0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a65dc0_update() __attribute__((visibility("hidden")));
void Unk_a65dd0_set(const Unk_a65dd0*, Unk_a65dd0_arg1*) __attribute__((visibility("hidden")));
void Unk_a65de0_set(const Unk_a65de0*, Unk_a65de0_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a65df0(void*, void*, void*, void*, void*, void*, void*);
extern u8 Unk_1f07ae0;

// 0x7100a40dd0
void Unk_a40dd0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a40dd0_Arg2* p2_ = reinterpret_cast<Unk_a40dd0_Arg2*>(const_cast<u64*>(a2));
    Unk_a40dd0_S0 l4;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 v0;
    if (l1 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    for (u32 v1 = 0; v1 < v0; ++v1) {
        u32 r1 = a1->Unk_952670(l1, v1);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a40dd0_Local100_20> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a40dd0_Local100_20*, 0x548>*>(a1)->Unk_At(r1));
            Unk_a40dd0_Local100 l2;
            l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a65da0_set));
            l2.field_20 = p0.m_ptr;
            l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a65dc0_update));
            l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a65dd0_set));
            l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a65de0_set));
            void* p2 = a1->field_d8;
            u32 l3;
            l3 = 0;
            {
                Unk_239a418_Ref<Unk_239a418> r2(
                    Unk_a65df0(&l4, p2, &l2, p0.m_ptr->field_3d0, &Unk_1f07ae0, &l0, &l3));
                Unk_239a418_Ref<Unk_23c4ef0_List> p3(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r2.m_ptr), 0x40);
            }
            u64 v2 = l2.field_8;
            if (v2 != 0) {
                memset(&l2, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v2)(&l2.field_20);
            }
        }
    }
}
