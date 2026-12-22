// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2413a20;
template <typename>
struct Unk_10c49f0_Weak;
struct Unk_6a5940_Self_18;
template <>
struct Unk_10c49f0_Weak<Unk_2413a20> {
    Unk_10c49f0_Weak() {}
    Unk_10c49f0_Weak(const Unk_10c49f0_Weak&);
    ~Unk_10c49f0_Weak();
    Unk_6a5940_Self_18* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10c49f0_Weak<Unk_2413a20>, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c49f0_Weak<Unk_2413a20>, field_8, 0x8);
struct Unk_6a5940_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a5940_Self {
    u64 _0[0x3];
    Unk_6a5940_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a5940_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a5940_Self, field_20, 0x20);
struct Unk_6a5940_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a5940_Self_18, field_48, 0x48);

// 0x71006a5940
void Unk_6a5940(u64 a0, Unk_10c49f0_Weak<Unk_2413a20> a1) {
    Unk_6a5940_Self_18* p0 = (&a1)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a5940_Self_18_48*>(&p0->field_48)->vf2();
    }
    Unk_6a5940_Self_18* p1 = reinterpret_cast<Unk_6a5940_Self*>(a0)->field_18;
    reinterpret_cast<Unk_6a5940_Self*>(a0)->field_18 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6a5940_Self_18_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_6a5940_Self*>(a0)->field_20 = (&a1)->field_8;
}
