// Scope: common
#include <types.h>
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
struct Unk_c50a60_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 field_0;
    Unk_c50a60_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_c50a60_S3;
struct Unk_c50a60_S1 {
    u64 _0[0x7];
    Unk_c50a60_S3* field_38;
    u8 _40[0x100];
    u64 field_140;
    Unk_c50a60_Local40_8* field_148;
};
PKMN_OFFSET_ASSERT(Unk_c50a60_S1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c50a60_S1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c50a60_S1, field_148, 0x148);
struct Unk_c50a60_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c50a60_S0 {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x18];
};
PKMN_OFFSET_ASSERT(Unk_c50a60_S0, field_38, 0x38);
struct Unk_c50a60_S3 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_c50a60_S3, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c50a60_S3, field_190, 0x190);
struct Unk_c50a60_S2 {
    u64 _0[0x3];
    Unk_c50a60_S1* field_18;
    u8 _20[0x38];
};
PKMN_OFFSET_ASSERT(Unk_c50a60_S2, field_18, 0x18);
struct Unk_c50a60_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c50a60_Local40_8, field_48, 0x48);
bool Unk_5e3aa0(const Unk_239a360_Weak*);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};

// Loads the reference to the file again if its object is gone.
inline void Unk_c50a60_Load(Unk_c50a60_S1* p0) {
    if (!Unk_5e3aa0(reinterpret_cast<const Unk_239a360_Weak*>(&p0->field_140))) {
        Unk_c50a60_S3* p1 = p0->field_38;
        if (p1 != nullptr && p1->field_170 != 0) {
            Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1),
                          static_cast<const u8*>(p1->field_190));
            p0->field_140 = l0.field_0;
            Unk_Share(p0->field_148, l0.field_8);
            Unk_c50a60_Local40_8* p4 = l0.field_8;
            if (p4 != nullptr) {
                Unk_CountOf(p4)->vf3();
                l0.field_8 = nullptr;
            }
        }
    }
}

// 0x7100c50a60
void* Unk_c50a60(u64 archives, u32 kind) {
    void* a0 = reinterpret_cast<void*>(archives);
    s32 a1 = kind;
    void* result = nullptr;
    if (reinterpret_cast<Unk_Items<Unk_c50a60_S0, 0x58>*>(a0)->Unk_At(a1).field_38 != 0) {
        Unk_c50a60_S1* p0 =
            reinterpret_cast<Unk_Items<Unk_c50a60_S2, 0x58>*>(a0)->Unk_At(a1).field_18;
        result = reinterpret_cast<u8*>(p0) + 0x20;
        Unk_c50a60_Load(p0);
    }
    return result;
}
