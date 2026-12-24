// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>

struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T, typename K>
inline T* Unk_FindConstNode(const void* map, const K& key) {
    auto it = static_cast<const std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T* const*>(&it);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_c508b0_S0;
struct Unk_c508b0_S1 {
    u64 _0[0x3];
    Unk_c508b0_S0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c508b0_S1, field_18, 0x18);
struct Unk_c508b0_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 field_0;
    Unk_c508b0_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_c508b0_S2;
struct Unk_c508b0_S0 {
    u64 _0[0x3];
    Unk_c508b0_S2* field_18;
    u8 _20[0x100];
    u64 field_120;
    Unk_c508b0_Local40_8* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c508b0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c508b0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c508b0_S0, field_128, 0x128);
struct Unk_c508b0_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c508b0_S2 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_c508b0_S2, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c508b0_S2, field_190, 0x190);
struct Unk_c508b0_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c508b0_Local40_8, field_48, 0x48);
struct Unk_c508b0_Self {
    u64 _0[0x8d];
    u8 field_468[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c508b0_Self, field_468, 0x468);
bool Unk_5e3aa0(const Unk_239a360_Weak*);

// 0x7100c508b0
Unk_c508b0_S0* Unk_c508b0(void* a0, void* a1) {
    Unk_c508b0_Self* self = static_cast<Unk_c508b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c508b0_S1* p0 =
        Unk_FindConstNode<Unk_c508b0_S1, u64>(reinterpret_cast<const void*>(self->field_468), *p1_);
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_c508b0_S0* p1 = p0->field_18;
    if (!Unk_5e3aa0(reinterpret_cast<const Unk_239a360_Weak*>(&p1->field_120))) {
        Unk_c508b0_S2* p2 = p1->field_18;
        if (p2 != nullptr && p2->field_170 != 0) {
            Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p2),
                          static_cast<const u8*>(p2->field_190));
            p1->field_120 = l0.field_0;
            Unk_Share(p1->field_128, l0.field_8);
            Unk_c508b0_Local40_8* p5 = l0.field_8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c508b0_Local40_8_48*>(&p5->field_48)->vf3();
                l0.field_8 = nullptr;
            }
        }
    }
    return p0->field_18;
}
