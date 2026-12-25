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
struct Unk_e92870_Local30_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 field_0;
    Unk_e92870_Local30_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_e92870_Self_0_18;
struct Unk_e92870_Self_0 {
    u64 _0[0x3];
    Unk_e92870_Self_0_18* field_18;
    u8 _20[0x100];
    u64 field_120;
    Unk_e92870_Local30_8* field_128;
};
PKMN_OFFSET_ASSERT(Unk_e92870_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e92870_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e92870_Self_0, field_128, 0x128);
struct Unk_e92870_Local30_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e92870_Self_0_18 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e92870_Self_0_18, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e92870_Self_0_18, field_190, 0x190);
struct Unk_e92870_Local30_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e92870_Local30_8, field_48, 0x48);
bool Unk_5e3aa0(const Unk_239a360_Weak*);

// 0x7100e92870
void Unk_e92870(void* a0) {
    Unk_e92870_Self_0** self = static_cast<Unk_e92870_Self_0**>(a0);
    Unk_e92870_Self_0* p0 = *self;
    bool r0 = Unk_5e3aa0(reinterpret_cast<const Unk_239a360_Weak*>(&p0->field_120));
    if (!r0) {
        Unk_e92870_Self_0_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            if (p1->field_170 != 0) {
                Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1),
                              static_cast<const u8*>(p1->field_190));
                p0->field_120 = l0.field_0;
                Unk_Share(p0->field_128, l0.field_8);
                if (l0.field_8 != nullptr) {
                    reinterpret_cast<Unk_e92870_Local30_8_48*>(&l0.field_8->field_48)->vf3();
                    l0.field_8 = nullptr;
                }
            }
        }
    }
}
