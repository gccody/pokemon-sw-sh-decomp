// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_1128e40_Local18_0;
struct Unk_1128e40_Local18 {
    Unk_1128e40_Local18() {}
    Unk_1128e40_Local18(const Unk_1128e40_Local18&);
    Unk_1128e40_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1128e40_Local18, field_0, 0x0);
struct Unk_1128e40_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1128e40_Self {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1128e40_Self, field_8, 0x8);
struct Unk_1128e40_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1128e40_Local18_0, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
template <class T>
class Unk_239a418_Ref;
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x7101128eb0's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_24194a0;
static inline Unk_1128e40_Local18 Unk_1128eb0_Get() {
    Unk_239a418_Ref<Unk_24194a0> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_1128e40_Local18 (*)()>(get)();
}
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7101128e40
void Unk_1128e40(void* a0) {
    Unk_1128e40_Self* self = static_cast<Unk_1128e40_Self*>(a0);
    Unk_1128e40_Local18 l0 = Unk_1128eb0_Get();
    Unk_1128e40_Local18_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_1128e40_Local18_0* p2;
    if (*self->field_8 != 0) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   reinterpret_cast<const void*>(self));
        Unk_1128e40_Local18_0* p1 = l0.field_0;
        if (p1 == nullptr) {
            return;
        }
        p2 = p1;
    } else {
        p2 = p0;
    }
    reinterpret_cast<Unk_1128e40_Local18_0_48*>(&p2->field_48)->vf3();
    l0.field_0 = nullptr;
}
