// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_14a73b0_Local40;
struct Unk_5cfad0_Literal {
    Unk_14a73b0_Local40 Unk_5cfad0() const;
};
struct Unk_14a73b0_Local40_18;
struct Unk_14a73b0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_14a73b0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14a73b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14a73b0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14a73b0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14a73b0_Local40, field_18, 0x18);
struct Unk_14a73b0_Self_5e0 {
    u64 _0[0x20];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    Unk_14a73b0_Local40_18* field_118;
};
PKMN_OFFSET_ASSERT(Unk_14a73b0_Self_5e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14a73b0_Self_5e0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14a73b0_Self_5e0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14a73b0_Self_5e0, field_118, 0x118);
struct Unk_14a73b0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14a73b0_Self {
    u64 _0[0xbc];
    Unk_14a73b0_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_14a73b0_Self, field_5e0, 0x5e0);
struct Unk_14a73b0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a73b0_Local40_18, field_48, 0x48);
extern Unk_5cfad0_Literal Unk_2441ed8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_2441ef0 __attribute__((visibility("hidden")));

// 0x71014a73b0
Unk_14a73b0_Self* Unk_14a73b0(void* a0, u32 a1) {
    Unk_14a73b0_Self* self = static_cast<Unk_14a73b0_Self*>(a0);
    Unk_14a73b0_Self_5e0* p0 = self->field_5e0;
    if (p0 != nullptr) {
        Unk_14a73b0_Local40 l0;
        if (a1 == 1) {
            new (&l0) Unk_14a73b0_Local40((&Unk_2441ed8)->Unk_5cfad0());
            p0->field_100 = l0.field_0;
            p0->field_108 = l0.field_8;
            p0->field_110 = l0.field_10;
            Unk_Share(p0->field_118, l0.field_18);
            Unk_14a73b0_Local40_18* p3 = l0.field_18;
            if (p3 == nullptr) {
                return nullptr;
            }
            u64 r0 = reinterpret_cast<Unk_14a73b0_Local40_18_48*>(&p3->field_48)->vf3();
            l0.field_18 = nullptr;
            return reinterpret_cast<Unk_14a73b0_Self*>(r0);
        }
        new (&l0) Unk_14a73b0_Local40((&Unk_2441ef0)->Unk_5cfad0());
        p0->field_100 = l0.field_0;
        p0->field_108 = l0.field_8;
        p0->field_110 = l0.field_10;
        Unk_Share(p0->field_118, l0.field_18);
        Unk_14a73b0_Local40_18* p6 = l0.field_18;
        if (p6 == nullptr) {
            return nullptr;
        }
        u64 r1 = reinterpret_cast<Unk_14a73b0_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_14a73b0_Self*>(r1);
    }
    return self;
}
