// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b730;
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
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bea40_Self {
    u64 _0[0x36];
    bool field_1b0;
    bool field_1b1;
};
PKMN_OFFSET_ASSERT(Unk_14bea40_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14bea40_Self, field_1b1, 0x1b1);
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x28];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
bool Unk_136b730_get(const Unk_136b730*);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71014bea40
void Unk_14bea40(void* a0) {
    Unk_14bea40_Self* self = static_cast<Unk_14bea40_Self*>(a0);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1e8* p1 = p0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
    }
    self->field_1b0 = Unk_136b730_get(reinterpret_cast<const Unk_136b730*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0_1b8* p2 = Unk_Copied(p0->field_1b8);
    self->field_1b1 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p2), 0xbd07c2b80232e9b0);
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
}
