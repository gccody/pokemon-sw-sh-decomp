// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11190e0_Local18_0;
struct Unk_11190e0_Local18 {
    Unk_11190e0_Local18() {}
    Unk_11190e0_Local18(const Unk_11190e0_Local18&);
    Unk_11190e0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11190e0_Local18, field_0, 0x0);
struct Unk_11190e0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11190e0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_11190e0_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11190e0_Local18_0, field_80, 0x80);
template <class T>
class Unk_239a418_Ref;
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x7101118c00's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_2418be8;
static inline Unk_11190e0_Local18 Unk_1118c00_Get() {
    Unk_239a418_Ref<Unk_2418be8> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_11190e0_Local18 (*)()>(get)();
}

// 0x71011190e0
bool Unk_11190e0() {
    Unk_11190e0_Local18 l0 = Unk_1118c00_Get();
    Unk_11190e0_Local18_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return true;
    }
    u32 v0 = p0->field_80 != 0;
    reinterpret_cast<Unk_11190e0_Local18_0_48*>(&p0->field_48)->vf3();
    return v0 != 0;
}
