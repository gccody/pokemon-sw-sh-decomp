// Scope: common
//
// Compares two of the lists of a record's parts (Unk_10783c0.h). In a file of
// its own, as Unk_106e890.cpp: beside its callers it would change them.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_10783c0.h"

struct Unk_106b660;
struct Unk_106b660_arg1;
bool Unk_106b660_check(const Unk_106b660* self, const Unk_106b660_arg1* value);

// The part that Unk_1067fa0_Parts has at 0x104.
struct Unk_10f82b0_Value {
    u32 field_0[2];
};
inline bool operator==(const Unk_10f82b0_Value& a, const Unk_10f82b0_Value& b) {
    return Unk_106b660_check(reinterpret_cast<const Unk_106b660*>(&a),
                             reinterpret_cast<const Unk_106b660_arg1*>(&b));
}
struct Unk_10f82b0_Parts {
    Unk_10783c0_Optional<Unk_106db10_Value> field_0;
    Unk_10783c0_Optional<Unk_1048190_Return> field_10;
    Unk_10783c0_Optional<Unk_106f1c0_Value> field_34;
    Unk_10783c0_Optional<Unk_106e890_Value> field_64;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_b4;
    Unk_10783c0_Optional<Unk_10f82b0_Value> field_104;
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_110;
};
PKMN_OFFSET_ASSERT(Unk_10f82b0_Parts, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_10f82b0_Parts, field_110, 0x110);

// From a part on: each compares its own part, then the ones before it.
inline bool Unk_10f82b0_Equal0(const Unk_10f82b0_Parts& a, const Unk_10f82b0_Parts& b) {
    return a.field_0 == b.field_0;
}
inline bool Unk_10f82b0_Equal10(const Unk_10f82b0_Parts& a, const Unk_10f82b0_Parts& b) {
    return a.field_10 == b.field_10 && Unk_10f82b0_Equal0(a, b);
}
inline bool Unk_10f82b0_Equal34(const Unk_10f82b0_Parts& a, const Unk_10f82b0_Parts& b) {
    return a.field_34 == b.field_34 && Unk_10f82b0_Equal10(a, b);
}
inline bool Unk_10f82b0_Equal64(const Unk_10f82b0_Parts& a, const Unk_10f82b0_Parts& b) {
    return a.field_64 == b.field_64 && Unk_10f82b0_Equal34(a, b);
}
inline bool Unk_10f82b0_Equalb4(const Unk_10f82b0_Parts& a, const Unk_10f82b0_Parts& b) {
    return a.field_b4 == b.field_b4 && Unk_10f82b0_Equal64(a, b);
}
inline bool Unk_10f82b0_Equal104(const Unk_10f82b0_Parts& a, const Unk_10f82b0_Parts& b) {
    return a.field_104 == b.field_104 && Unk_10f82b0_Equalb4(a, b);
}

// 0x71010f82b0
bool Unk_10f82b0(void* a0, void* a1) {
    const Unk_10f82b0_Parts& a = *static_cast<Unk_10f82b0_Parts*>(a0);
    const Unk_10f82b0_Parts& b = *static_cast<Unk_10f82b0_Parts*>(a1);
    return a.field_110 == b.field_110 && Unk_10f82b0_Equal104(a, b);
}
