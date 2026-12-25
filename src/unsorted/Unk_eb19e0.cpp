// Scope: common
//
// The search through a view's nodes (src/unsorted/Unk_eb19e0.h). Placeholder names: rename once
// the classes are known.
#include "unsorted/Unk_eb19e0.h"

struct Unk_23f5ec8_60 {
    u8 _0[0x60];
    Unk_239a418* field_60;
};
class Unk_23f5ec8_Node : public Unk_23f5ec8 {
public:
    Unk_23f5ec8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f5ec8_Node, field_60, 0x60);

inline Unk_23f5ec8_60* Unk_Owned(Unk_23f5ec8* object) {
    return static_cast<Unk_23f5ec8_Node*>(object)->field_60;
}

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

inline Unk_239a418_Ref<Unk_23f5ec8> Unk_LockRef(const Unk_HandleRef& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_23f5ec8>();
    return Unk_Lock<Unk_23f5ec8>(handle.m_ptr);
}

// 0x7100eb19e0
Unk_HandleRef Unk_eb19e0_Nodes::Unk_eb19e0(Unk_eb19e0_Test test) {
    Unk_HandleRef node;
    if (field_148 != nullptr)
        node = field_148->vf2();
    while (Unk_LockRef(node).m_ptr != nullptr) {
        Unk_HandleRef next;
        if (Unk_Owned(Unk_LockRef(node).m_ptr)->field_60 != nullptr)
            next = Unk_Owned(Unk_LockRef(node).m_ptr)->field_60->vf2();
        if (test(node))
            break;
        node = next;
    }
    return node;
}
