// Scope: common
// Connects a room with a portal, or takes a connection away. Placeholder
// names.
#include "containers.h"

// Something that is connected with others, in both directions.
struct Unk_3ecce0_T {
    u8 _0[0x28];
    Unk_Array<Unk_3ecce0_T*, Unk_Pool2385820, 8> field_28;  // what it's connected with
};

static inline bool Unk_3ecce0_Has(Unk_3ecce0_T* a, Unk_3ecce0_T* b) {
    for (auto it = a->field_28.Begin(), end = a->field_28.End(); it != end; ++it) {
        if (*it == b)
            return true;
    }
    return false;
}

static inline void Unk_3ecce0_RemoveOne(Unk_3ecce0_T* a, Unk_3ecce0_T* b) {
    for (auto it = a->field_28.Begin(); it != a->field_28.End(); ++it) {
        if (*it == b) {
            a->field_28.Erase(it);
            break;
        }
    }
}

static inline void Unk_3ecce0_Remove(Unk_3ecce0_T* a, Unk_3ecce0_T* b) {
    for (auto it = a->field_28.Begin(); it != a->field_28.End(); ++it) {
        if (*it == b) {
            Unk_3ecce0_RemoveOne(b, a);
            a->field_28.Erase(it);
            break;
        }
    }
}

// 0x71003ecce0
u32 Unk_3ecce0(void* a0, void* a1, bool both) {
    Unk_3ecce0_T* a = static_cast<Unk_3ecce0_T*>(a0);
    Unk_3ecce0_T* b = static_cast<Unk_3ecce0_T*>(a1);
    if (Unk_3ecce0_Has(a, b))
        return 1;
    if (a->field_28.AddLastGrow(b) != nullptr) {
        if (!both || Unk_3ecce0(b, a, false) == 1)
            return 1;
    }
    Unk_3ecce0_Remove(a, b);
    return 0x34;
}
