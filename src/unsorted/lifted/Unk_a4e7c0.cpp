// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Owner;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_a4e7c0_Localc0;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_a4e7c0_Localc0 Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_a4e7c0_Localc0_18;
struct Unk_a4e7c0_Localc0 {
    u64 _0[0x3];
    Unk_a4e7c0_Localc0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a4e7c0_Localc0, field_18, 0x18);
struct Unk_23a8100 {
    void vf7(u64);
};
struct Unk_a4e7c0_Localc0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a4e7c0_Localc0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a4e7c0_Localc0_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_a4e7c0_S0 {
    u64 _0[0x10];
};
void Unk_140bcf0(void*, void*, s32, u32);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100a4e7c0
void Unk_a4e7c0(void* a0, Unk_23c4ef0_Owner*, const u64*) {
    Unk_a4e7c0_S0 l0;
    Unk_140bcf0(a0, &l0, 0x80, 1);
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    Unk_23a8100* p1 = reinterpret_cast<Unk_23a8100*>(p0->field_108);
    Unk_d0c0_String l1(reinterpret_cast<const char*>(&l0));
    Unk_a4e7c0_Localc0 l2 = (&l1)->Unk_5cfaf0();
    p1->Unk_23a8100::vf7(reinterpret_cast<u64>(&l2));
    Unk_a4e7c0_Localc0_18* p2 = l2.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a4e7c0_Localc0_18_48*>(&p2->field_48)->vf3();
        l2.field_18 = nullptr;
        Unk_Release(l1.field_0);
        return;
    }
    Unk_Release(l1.field_0);
}
