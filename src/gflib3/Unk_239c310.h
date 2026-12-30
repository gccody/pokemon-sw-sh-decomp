#pragma once
// The node (vtable 0x710239c310) that Unk_239c100 and Unk_239e630 make and link where another one
// is. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_2399928.h"

class Unk_239c310 : public Unk_2399708 {
public:
    Unk_239c310(Unk_239a458* arg, bool flag);  // 0x710060bb40
    ~Unk_239c310() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    // Links it where another node is: between the two that one has, if it has them. The reference
    // is read under the lock.
    void Unk_LinkAt(const Unk_239a418_Ref<Unk_239a418>& other);

    u8 _2a0[0x48];
};
PKMN_SIZE_ASSERT(Unk_239c310, 0x2e8);

// 0x71005d2010: links a node to its parent and its child.
void Unk_5d2010(void* self, u64 parent, u64 child);

inline void Unk_239c310::Unk_LinkAt(const Unk_239a418_Ref<Unk_239a418>& other) {
    field_148.Lock();
    Unk_2399590* place = static_cast<Unk_2399590*>(other.m_ptr);
    Unk_2399590* parent = static_cast<Unk_2399590*>(place->field_120.m_ptr);
    Unk_2399590* child = static_cast<Unk_2399590*>(place->field_128.m_ptr);
    Unk_5d2010(this, reinterpret_cast<u64>(parent != nullptr ? parent : place),
               reinterpret_cast<u64>(child != nullptr ? child : place));
    field_148.Unlock();
}
